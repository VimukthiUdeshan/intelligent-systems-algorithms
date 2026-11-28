# Smart Home Security — Propositional Logical Agent

A knowledge-based logical agent implemented in **C++17** that uses **forward-chaining inference** to reason about sensor states in a smart home environment and answer queries under the **open-world assumption**.

## Problem Overview

The agent monitors a smart home using propositional symbols representing sensor states and security conditions:

| Symbol | Meaning |
| :--- | :--- |
| `D` | Door is open |
| `M` | Motion is detected |
| `A` | Alarm is active |
| `S` | House is secure |
| `!S` | House is not secure |

### Knowledge Base Rules

The agent operates with a fixed set of Horn-like propositional implication rules:

1. D → M *(If the door is open, motion is detected)*
2. M → A *(If motion is detected, the alarm is active)*
3. \(A \rightarrow \neg S\) *(If the alarm is active, the house is not secure)*

## Algorithmic Approach

1. **Knowledge Base (`std::set<std::string>`)**: Stores initial percepts (facts) and newly inferred conclusions while automatically preventing duplicates.
2. **Forward Chaining (Fixed-Point Iteration)**: Repeatedly scans the rule base and applies *Modus Ponens* (\(P \land (P \rightarrow Q) \models Q\)). Whenever a premise exists in the knowledge base, its conclusion is added. This loop repeats until a complete pass yields no new facts.
3. **Three-Valued Query Evaluation (`ASK`)**:
   * **`ENTAILED`**: The queried symbol is explicitly present in the derived knowledge base.
   * **`NOT ENTAILED`**: The logical negation of the queried symbol (e.g., `!S` when querying `S`) is present in the knowledge base.
   * **`UNKNOWN`**: Neither the symbol nor its negation can be derived. Following the open-world assumption, unprovable statements are not assumed false.

## Input & Output Format

### Input
* **Line 1:** An integer N (1 ≤ N ≤ 4), representing the number of known facts.
* **Next N lines:** One known propositional symbol (`D`, `M`, `A`, `S`, or `!S`) per line.
* **Final line:** A single query symbol (`D`, `M`, `A`, `S`, or `!S`).

### Output
Prints exactly one of: `ENTAILED`, `NOT ENTAILED`, or `UNKNOWN`.

### Example

**Input:**
```text
1
D
S
```

**Output:**
```text
NOT ENTAILED
```

**Trace:** Starting with `{D}`, forward chaining derives `M`, then `A`, and finally `!S`. Because `!S` contradicts the query `S`, the agent outputs `NOT ENTAILED`.

## Compilation & Execution

Compile using `g++` with C++17:

```bash
g++ -std=c++17 -O2 forward_chaining.cpp -o smart_home_agent
./smart_home_agent < ../../../examples/knowledge_representation/smart_home_agent/sample_input.txt
```

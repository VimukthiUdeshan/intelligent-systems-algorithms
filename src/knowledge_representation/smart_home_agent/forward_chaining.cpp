#include <iostream>
#include <set>
#include <string>
#include <vector>
#include <utility>

using namespace std;

// Helper function to get the logical negation of a symbol
string getNegation(const string& symbol) {
    if (!symbol.empty() && symbol[0] == '!') {
        return symbol.substr(1); // "!S" -> "S"
    }
    return "!" + symbol;         // "S" -> "!S".
}

int main() {
    int n;
    if (!(cin >> n)) return 0;

    // Knowledge Base storing all known and derived facts
    set<string> kb;

    // Read N initial facts
    for (int i = 0; i < n; ++i) {
        string fact;
        cin >> fact;
        kb.insert(fact);
    }

    // Read the query
    string query;
    cin >> query;

    // Define the implication rules: premise -> conclusion
    vector<pair<string, string>> rules = {
        {"D", "M"},
        {"M", "A"},
        {"A", "!S"}
    };

    // Forward Chaining: Apply rules repeatedly until no new facts are derived
    bool newFactDerived = true;
    while (newFactDerived) {
        newFactDerived = false;

        for (const auto& rule : rules) {
            const string& premise = rule.first;
            const string& conclusion = rule.second;

            // If premise is known and conclusion is not yet in the KB
            if (kb.count(premise) && !kb.count(conclusion)) {
                kb.insert(conclusion);
                newFactDerived = true;
            }
        }
    }

    // Evaluate the query (ASK mechanism)
    string negatedQuery = getNegation(query);

    if (kb.count(query)) {
        cout << "ENTAILED" << endl;
    } else if (kb.count(negatedQuery)) {
        cout << "NOT ENTAILED" << endl;
    } else {
        cout << "UNKNOWN" << endl;
    }

    return 0;
}

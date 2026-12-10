#include <iostream>
#include <unordered_map>
#include <vector>
#include <string>
using namespace std;

string processString(string& s) {
    int n = s.length();

    vector<int> prev_same(n, -1), next_same(n, -1);
    unordered_map<char, int> last_seen;

    // Build prev_same array
    for (int i = 0; i < n; ++i) {
        if (last_seen.count(s[i])) {
            prev_same[i] = last_seen[s[i]];
        }
        last_seen[s[i]] = i;
    }

    last_seen.clear();
    for (int i = n - 1; i >= 0; --i) {
        if (last_seen.count(s[i])) {
            next_same[i] = last_seen[s[i]];
        }
        last_seen[s[i]] = i;
    }

    vector<bool> removed(n, false);
    bool changed = true;

    while (changed) {
        changed = false;

        for (int i = 0; i < n; ++i) {
            if (removed[i])
                continue;

            int prev = prev_same[i];
            int next = next_same[i];

            if (prev != -1 && next != -1 && !removed[prev] && !removed[next]) {
                // Remove previous and next occurrence
                removed[prev] = true;
                removed[next] = true;
                changed = true;

                // Update links:
                // previous of prev and next of next must point to each other now
                if (prev_same[prev] != -1)
                    next_same[prev_same[prev]] = next_same[next];
                if (next_same[next] != -1)
                    prev_same[next_same[next]] = prev_same[prev];
                break; // After modification, restart
            }
        }
    }

    // Build the final answer
    string ans = "";
    for (int i = 0; i < n; ++i) {
        if (!removed[i]) {
            ans += s[i];
        }
    }
    return ans;
}

int main() {
    string s = "babbbab";
    cout << processString(s) << endl; // Output: "bcb"

    return 0;
}

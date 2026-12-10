#include <bits/stdc++.h>
using namespace std;
int main() {

    unordered_map<string, int> mp;

    mp.insert({"Anuj", 1});
    mp["Namdev"] = 2;
    mp.insert({"CLASS", 2});
    mp.insert({"DS", 3});
    mp.insert({"SCHOOL", 4});
    mp.insert({"COLLEGE", 5});

    unordered_map<string, int>::iterator it;
    it = mp.find("Anuj");
    if (it != mp.end()) {
        cout << "FOUND";
    }
    for (auto i : mp) {
    }

    return 0;
}
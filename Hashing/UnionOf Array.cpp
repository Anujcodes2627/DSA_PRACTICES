#include <bits/stdc++.h>
using namespace std;
int Intersection(vector<int> a, vector<int> b) {

    unordered_set<int> s(a.begin(), a.end());

    // for (int i = 0; i < b.size(); i++)
    // {
    //     auto it = s.find(b[i]);
    //     if (it == s.end())
    //     {
    //         s.insert(b[i]);
    //     }
    // }
    //^OR THIS IS ALSO SOLUTION
    for (int i = 0; i < b.size(); i++) {
        s.insert(b[i]);
    }
    for (int i = 0; i < a.size(); i++) {
        s.insert(a[i]);
    }

    return s.size();
}
int main() { return 0; }
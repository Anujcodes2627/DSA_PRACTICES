#include <bits/stdc++.h>
using namespace std;

void Generate(int n) {
    queue<string> q;
    q.push("5");
    q.push("6");

    for (int count = 0; count < n; count++) {
        string temp = q.front();
        q.pop();
        q.push(temp + "5");
        q.push(temp + "6");
        cout << temp << " ";
    }
}

int main() {
    int n = 1000000;
    Generate(n);

    return 0;
}
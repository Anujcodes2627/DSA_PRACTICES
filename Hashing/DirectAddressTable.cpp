#include <bits/stdc++.h>
using namespace std;

void insert(vector<int>& table, int n) {
    int idx = n - 1;
    if (table[idx] == INT_MIN) {
        table[idx] = n;
        cout << "Inserted Succesfully" << endl;

    } else {
        cout << "ALready Exist" << endl;
    }
}
void Deletion(vector<int>& table, int n) {
    int idx = n - 1;
    if (table[idx] != INT_MIN) {
        table[idx] = INT_MIN;
        cout << "Deleted Succesfully" << endl;

    } else {
        cout << "Not EXIST" << endl;
    }
}
void Search(vector<int>& table, int n) {
    int idx = n - 1;

    if (table[idx] == n) {
        cout << "Present in table " << endl;
    } else {
        cout << "Not Present" << endl;
    }
}

int main() {
    vector<int> table(1000, INT_MIN);

    insert(table, 10);
    insert(table, 20);
    insert(table, 30);
    Deletion(table, 40);
    Deletion(table, 30);
    Search(table, 10);
    Search(table, 30);

    return 0;
}
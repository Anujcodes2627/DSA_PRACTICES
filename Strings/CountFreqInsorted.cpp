
//*Q PRINT THE FREQUENCY AND CHARRACTER IN A STRIG IN A ASENDING ORDER
#include <bits/stdc++.h>
using namespace std;

void printFrequncied(string s) {
    int count[26] = {0};

    for (int i = 0; i < s.length(); i++) {
        count[s[i] - 'a']++;
    }

    for (int i = 0; i < 26; i++) {
        if (count[i] > 0) {
            cout << (char)(i + 'a') << " " << count[i];
            cout << endl;
        }
    }
}
int main() {
    string s = "geeksforgeeks";
    printFrequncied(s);
    return 0;
}
#include <iostream>
#include <string.h>
#include <math.h>
using namespace std;

void sunset(string s, string curr = "", int i = 0) {

    if (i == s.length()) {
        cout << s << "\n";
        return;
    }

    sunset(s, curr, i + 1);

    sunset(s, curr + s[i], i + 1);
}
int main() {
    string s = "abc";
    sunset(s);
    return 0;
}
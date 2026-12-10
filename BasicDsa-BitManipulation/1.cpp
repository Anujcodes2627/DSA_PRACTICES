#include <iostream>
using namespace std;

int main() {
    int a;
    int count = 0;
XYZ:
    cin >> a;
    if (a == 0)
        goto ABC;

    cout << a << endl;
    count++;
    goto XYZ;

ABC:
    cout << "OBER" << " " << count;
}
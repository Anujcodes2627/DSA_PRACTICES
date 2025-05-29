#include <bits/stdc++.h>
using namespace std;
int main()
{
    unordered_set<int> s;

    s.insert(10);
    s.insert(20);
    s.insert(30);
    s.insert(40);
    s.insert(50);
    for (auto x : s)
    {
        cout << x << " ";
    }
    cout << endl;
    //^find() FUNCTION USED TO FIND ELEMENTS IN UNORDERED_SET IT RETURN ITERATOR TO THAT ELEMENT IF PRESENT
    //^ELSE IF NOT PRESENT THEN IT RETURN REFRENCE TO END()
    if (s.find(20) != s.end())
    {
        cout << "Present" << endl;
    }
    else
    {
        cout << "Not Present" << endl;
    }
    //^count() FUNCTION USED AS ALTERNATIVE TO find() FUNCTION IT RETURNS 1 IF PRESENT ELSE 0
    cout << s.count(30) << endl;
    //^clear() FUNCTION IS USED TO CLEAR THE CONTAINER
    cout << "SiZE BEFORE CLEAR FUNCTION" << "-->" << s.size() << endl;
    s.clear();
    cout << "SiZE AFTER CLEAR FUNCTION" << "-->" << s.size() << endl;
    //^erase() FUNCTION USED TO DELETE THE ELEMENTS FOR RANGE OF ELEMENTS
    s.insert(10);
    s.insert(20);
    s.insert(30);
    s.insert(40);
    s.insert(50);
    //& BEFORE ERASE
    for (auto x : s)
    {
        cout << x << " ";
    }
    cout << "REMAINING SIZE -->" << s.size() << endl;

    s.erase(10); //~ SIMPLE ERASE FUNCTION
    for (auto x : s)
    {
        cout << x << " ";
    }
    cout << "REMAINING SIZE -->" << s.size() << endl;

    auto it = s.find(20);
    s.erase(it);
    for (auto x : s)
    {
        cout << x << " ";
    }
    cout << "REMAINING SIZE -->" << s.size() << endl;
    s.erase(s.begin(), s.end());
    for (auto x : s)
    {
        cout << x << " ";
    }
    cout << "REMAINING SIZE -->" << s.size() << endl;

    return 0;
}

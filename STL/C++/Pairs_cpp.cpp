#include <bits/stdc++.h>
using namespace std;
int main()
{

    //!ways intializing pairs

    pair<int, int> p,q;
    pair<int, int> pair2 = { 3, 4 };
    //!before assign
    

    // p.first = 1;
    // p.second = 2;
    // cout << p.first << "\t" << p.second<<"\n";
    //!array of pairs

    // pair<int, int> arr[2];

    // for (int i = 0; i < 2; i++)
    // {
    //     cout << "enter first"<<endl;
    //     cin >> arr[i].first;
    //     cout << "enter second"<<endl;
    //     cin >> arr[i].second;
    // }
    // for (int i = 0; i < 2; i++)
    // {

    //     cout << "{"<<arr[i].first<<","<<arr[i].second<<"}"<<"\t";

       
    // }

    //*DIFF FUNCTIONS IN PAIRS

    //!MAKE_PAIRS

    p=make_pair(1,2);
    q=make_pair(3,4);

    //!swap pairs
    // cout<<"Before swap"<<"\n";
    // cout<<p.first<<"\t";
    // cout<<p.second <<endl;
    // cout<<q.first<<"\t" ;
    // cout<<q.second<<endl;

    // p.swap(q);
    // cout<<"after swap"<<"\n";
    // cout<<p.first<<"\t";
    // cout<<p.second <<endl;
    // cout<<q.first<<"\t" ;
    // cout<<q.second<<endl;

    //!TIE FUNCTION
    pair<int, int> pair1 = { 1, 2 };
    int a, b;
    tie(a, b) = pair1;
    cout << a << " " << b << "\n";






    return 0;
}
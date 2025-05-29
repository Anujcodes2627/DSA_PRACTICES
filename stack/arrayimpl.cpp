#include <bits/stdc++.h>
using namespace std;
//^USING ARRAY STATIC IMPLEMENTATION NEEDS TO DEFINE SIZE
class Stack
{
private:
    int *arr;
    int cap;
    int TOP ;

public:

   Stack(int c)
   {
    cap=c;
    arr=new int[cap];
    TOP=-1;
   }
    void push(int x)
    {
        if (TOP == cap-1)
        {
            cout << "Overflow";
            return;
        }
        else
        {
            TOP++;
            arr[TOP] = x;
            return;
        }
    }

    int pop()
    {
        if (TOP == -1)
        {
            cout << "Underflow" << endl;
            return INT_MIN;
        }
        else
        {
            int temp = arr[TOP];
            TOP--;
            cout << temp << endl;
            return temp;
        }
    }
    void peek()
    {
        if (TOP == -1)
        {
            cout << "Underflow";
            return;
        }
        else
        {
            cout << arr[TOP];
            return;
        }
    }
    void isEmpty()
    {
        if(!TOP==-1)
        {
            cout<<"False";
        }
        else{
            cout<<"True";
        }
    }
    int Size()
    {
      return TOP+1;
    }
};
//^VECTOR IMPLEMENTATION DYNAMIC
class MYStack{
    private:
   
    vector<int>v;
    public:
    void push(int x)
    {
        v.push_back(x);

    }
    int pop()
    {
        int temp=v.back();
        v.pop_back();
        return temp;
    }
    bool isEmpty()
    {
        return v.empty();
    }
    int size()
    {
        return v.size();
    }




};
int main()
{
    return 0;
}
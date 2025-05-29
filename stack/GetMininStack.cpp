#include <bits/stdc++.h>
using namespace std;

//^O(1) implementation when we have only +ve values
class MYStack
{
public:
    vector<int> st;
    int min;

    void push(int x)
    {
        if (st.empty())
        {
            st.push_back(x);
            min = x;
        }
        else 
        {

            if (min >= x)
            {
                st.push_back(x - min);
                min = x;
            }
            else
            {
                st.push_back(x);
            }
        }
    }

    int pop()
    {
        int temp = st.back();
        if (temp < 0)
        {
            int res = min;
            min = min-temp;
            st.pop_back();
            return temp;
        }
        else{
            st.pop_back();
            return temp;
        }
    }
    int getmin()
    {
        if(!st.empty())
        return min;

        return -1;
    }

};


  int main()
  {

  }
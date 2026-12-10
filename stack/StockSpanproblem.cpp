#include <bits/stdc++.h>
using namespace std;

void StockSapn(vector<int> arr) {
    int n = arr.size();
    stack<int> st;
    if (n > 0) {

        cout << 1 << " ";
        st.push(0);
        int i = 1;

        while (i < n) {
            while (st.empty() == false && arr[st.top()] <= arr[i]) {
                st.pop();
            }
            int span = st.empty() ? i + 1 : i - st.top();
            cout << span << " ";
            st.push(i);
            i++;
        }
    }
}
int main() {

    vector<int> arr = {13, 15, 12, 14, 16, 8, 6, 4, 10, 30};
    for (auto i : arr) {
        cout << i << " ";
    }
    cout << endl;
    StockSapn(arr);

    return 0;
}
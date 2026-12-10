#include <bits/stdc++.h>
using namespace std;

void PreviousGreater(vector<int> arr) {
    int n = arr.size();
    stack<int> st;

    for (int i = 0; i < n; i++) {
        while (st.empty() == false && arr[i] >= st.top()) {
            st.pop();
        }

        int g = st.empty() ? -1 : st.top();
        cout << g << " ";
        st.push(arr[i]);
    }
}
int main() {
    vector<int> arr = {13, 15, 12, 14, 16, 8, 6, 4, 10, 30};
    PreviousGreater(arr);
    return 0;
}
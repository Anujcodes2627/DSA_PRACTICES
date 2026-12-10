#include <bits/stdc++.h>
using namespace std;

//^NAIVE APPROACH TAKES O(N^2) AND A.S O(1)
int PetrolPump(vector<int> petrol, vector<int> dist) {
    int n = petrol.size();
    int m = dist.size();
    for (int i = 0; i < n; i++) {
        int ans = i;
        int avail = 0;
        bool flag = true;

        for (int j = i;; j = (j + 1) % n) {
            avail += petrol[j];
            if (avail >= dist[j]) {
                avail -= dist[j];
                if ((j + 1) % n == i)
                    return ans + 1; //*we added 1 because we need to return the position of petrol
                                    //pump not the index
            } else {
                flag = false;
                break;
            }
            if (j == i && !flag) // Prevent infinite loop
                break;
        }
    }
    return -1;
}
//^EFFICIENT APPROACH USING THE DEQUE

int Pump(vector<int> petrol, vector<int> dist) {
    int n = petrol.size();
    int start = 0;
    int prepet = 0, currpet = 0;
    for (int i = 0; i < n; i++) {
        currpet += (petrol[i] - dist[i]);
        if (currpet < 0) {
            start = i + 1;
            prepet += currpet;
            currpet = 0;
        }
    }
    return ((currpet + prepet) >= 0) ? start + 1 : -1;
}

int main() {
    vector<int> petrol = {4, 8, 7, 4};
    vector<int> dist = {6, 5, 3, 5};
    cout << PetrolPump(petrol, dist) << endl;
    cout << Pump(petrol, dist);

    return 0;
}
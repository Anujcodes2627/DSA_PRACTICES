#include <bits/stdc++.h>
using namespace std;

class BallRouter {
private:
    unordered_map<string, vector<string>> graph;
    string prevJunction;
    
    vector<string> findPath(string start, string target) {
        queue<pair<string, vector<string>>> q;
        unordered_set<string> visited;
        
        vector<string> initial;
        initial.push_back(start);
        q.push({start, initial});
        visited.insert(start);
        
        while(!q.empty()) {
            string curr = q.front().first;
            vector<string> path = q.front().second;
            q.pop();
            
            if(curr == target) {
                return path;
            }
            
            for(string next : graph[curr]) {
                if(visited.find(next) == visited.end()) {
                    visited.insert(next);
                    vector<string> newPath = path;
                    newPath.push_back(next);
                    q.push({next, newPath});
                }
            }
        }
        return vector<string>();
    }
    
    int countSwitches(const vector<string>& path) {
        if(path.empty()) return 0;
        
        int switches = 0;
        size_t i = 0;
        
        // Find where path diverges from previous path
        if(!prevJunction.empty()) {
            while(i < path.size() && path[i] != prevJunction) {
                i++;
            }
        }
        
        // Count switches needed after divergence point
        switches = path.size() - i - 1;
        
        // Update previous junction for next ball
        if(!path.empty()) {
            prevJunction = path[0];
        }
        
        return max(0, switches);
    }
    
public:
    void addRoute(string from, string to) {
        graph[from].push_back(to);
    }
    
    int routeBalls(vector<string>& balls) {
        int totalSwitches = 0;
        prevJunction = "";
        
        for(string color : balls) {
            vector<string> path = findPath("source", color);
            if(!path.empty()) {
                totalSwitches += path.size() - 1;  // Each junction after source needs a switch
            }
        }
        
        return totalSwitches;
    }
};

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int n;
    cin >> n;
    
    BallRouter router;
    
    // Read the routes
    for(int i = 0; i < n; i++) {
        string from, to;
        cin >> from;
        while(cin >> to && to != "x") {
            router.addRoute(from, to);
        }
    }
    
    // Read ball sequence
    string color;
    vector<string> balls;
    while(cin >> color) {
        balls.push_back(color);
    }
    
    cout << router.routeBalls(balls) << endl;
    
    return 0;
}
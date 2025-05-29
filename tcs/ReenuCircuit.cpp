#include <bits/stdc++.h>
using namespace std;

class CircuitSolver {
private:
    vector<vector<char>> grid;
    int n;
    pair<int,int> start, end;
    
    void findTerminals() {
        bool foundStart = false;
        for(int i = 0; i < n; i++) {
            for(int j = 0; j < n; j++) {
                if(grid[i][j] == '.') {
                    if(!foundStart) {
                        start = {i, j};
                        foundStart = true;
                    } else {
                        end = {i, j};
                    }
                }
            }
        }
    }
    
    bool isValid(int x, int y) {
        return x >= 0 && x < n && y >= 0 && y < n;
    }
    
    double calculateResistance(vector<vector<bool>>& visited, int x, int y) {
        if(x == end.first && y == end.second) return 0;
        
        visited[x][y] = true;
        vector<double> paths;
        
        // Try all four directions
        vector<pair<int,int>> dirs = {{0,1}, {0,-1}, {1,0}, {-1,0}};
        for(auto [dx, dy] : dirs) {
            int nx = x + dx, ny = y + dy;
            
            if(!isValid(nx, ny) || visited[nx][ny]) continue;
            
            char current = grid[x][y];
            char next = grid[nx][ny];
            
            // Check if movement is valid based on component types
            bool canMove = false;
            if(current == '.') {
                canMove = (next == '-' && dy != 0) || (next == '|' && dx != 0) || next == '+';
            }
            else if(current == '+') {
                canMove = (next == '-' && dy != 0) || (next == '|' && dx != 0) || next == '+' || next == '.';
            }
            else if(current == '-') {
                canMove = dy != 0 && (next == '-' || next == '+' || next == '.');
            }
            else if(current == '|') {
                canMove = dx != 0 && (next == '|' || next == '+' || next == '.');
            }
            
            if(canMove) {
                double subPath = calculateResistance(visited, nx, ny);
                if(subPath >= 0) {
                    // Add resistance of current component
                    double resistance = 0;
                    if((current == '-' && dy != 0) || (current == '|' && dx != 0)) {
                        resistance = 1;
                    }
                    paths.push_back(subPath + resistance);
                }
            }
        }
        
        visited[x][y] = false;
        
        if(paths.empty()) return -1;
        if(paths.size() == 1) return paths[0];
        
        // Calculate parallel resistance
        double sum = 0;
        for(double r : paths) {
            if(r > 0) sum += 1.0/r;
        }
        return sum > 0 ? 1.0/sum : -1;
    }
    
public:
    int solve(vector<vector<char>>& circuit) {
        grid = circuit;
        n = grid.size();
        findTerminals();
        
        vector<vector<bool>> visited(n, vector<bool>(n, false));
        double result = calculateResistance(visited, start.first, start.second);
        
        return round(result);
    }
};

int main() {

    
    int n;
    cin >> n;
    
    vector<vector<char>> circuit(n, vector<char>(n));
    for(int i = 0; i < n; i++) {
        string line;
        cin >> line;
        for(int j = 0; j < n; j++) {
            circuit[i][j] = line[j];
        }
    }
    
    CircuitSolver solver;
    cout << solver.solve(circuit) << endl;
    
    return 0;
}
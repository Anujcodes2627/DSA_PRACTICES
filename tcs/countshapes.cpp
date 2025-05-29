#include <bits/stdc++.h>
using namespace std;

struct Point {
    int x, y;
    Point(int x = 0, int y = 0) : x(x), y(y) {}
    bool operator<(const Point& p) const {
        return x < p.x || (x == p.x && y < p.y);
    }
};

class ShapeCounter {
private:
    map<Point, vector<Point>> graph;
    set<set<Point>> shapes;
    
    void dfs(Point start, Point current, set<Point>& visited) {
        visited.insert(current);
        
        for(const Point& next : graph[current]) {
            if(next.x == start.x && next.y == start.y && visited.size() >= 3) {
                if(visited.size() >= 3) {
                    shapes.insert(visited);
                }
                continue;
            }
            
            if(visited.find(next) == visited.end()) {
                dfs(start, next, visited);
            }
        }
        
        visited.erase(current);
    }
    
public:
    void addLine(int x1, int y1, int x2, int y2) {
        Point p1(x1, y1), p2(x2, y2);
        graph[p1].push_back(p2);
        graph[p2].push_back(p1);
    }
    
    int countShapes() {
        shapes.clear();
        for(const auto& vertex : graph) {
            set<Point> visited;
            dfs(vertex.first, vertex.first, visited);
        }
        return shapes.size();
    }
};

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int n;
    cin >> n;
    
    ShapeCounter counter;
    
    for(int i = 0; i < n; i++) {
        int x1, y1, x2, y2;
        cin >> x1 >> y1 >> x2 >> y2;
        counter.addLine(x1, y1, x2, y2);
    }
    
    cout << counter.countShapes() << endl;
    
    return 0;
}
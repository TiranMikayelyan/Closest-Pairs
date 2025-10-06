#include <iostream>
#include <vector>
#include <cmath>
#include <limits>
using namespace std;

struct Point {
    double x;
    double y;
};

//erku keteri heravorutyunn en hashvhum
double distance(Point a, Point b) {
    return sqrt((a.x - b.x)*(a.x - b.x) + (a.y - b.y)*(a.y - b.y));
}

// gtnum enq amenamot zuygery (brute-force)
double closestPair(vector<Point>& points) {
    double minDist = numeric_limits<double>::infinity(); 
    int n = points.size();

    for (int i = 0; i < n; ++i) {
        for (int j = i + 1; j < n; ++j) {
            double d = distance(points[i], points[j]);
            if (d < minDist)
                minDist = d;
        }
    }
    return minDist;
}

int main() {
    vector<Point> points = {
        {2, 3}, {12, 30}, {40, 50},
        {5, 1}, {12, 10}, {3, 4}
    };

    double result = closestPair(points);
    cout << "Ամենամոտ կետերի հեռավորությունը: " << result << endl;
    return 0;
}

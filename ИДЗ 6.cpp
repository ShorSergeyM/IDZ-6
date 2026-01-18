#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>

struct Triangle {
    double x1, y1, x2, y2, x3, y3;
};

double distance(double x1, double y1, double x2, double y2) {
    return sqrt((x1 - x2) * (x1 - x2) + (y1 - y2) * (y1 - y2));
}

double perimeter(const Triangle& t) {
    double a = distance(t.x1, t.y1, t.x2, t.y2);
    double b = distance(t.x2, t.y2, t.x3, t.y3);
    double c = distance(t.x3, t.y3, t.x1, t.y1);
    return a + b + c;
}

bool compare_by_perimeter(const Triangle& a, const Triangle& b) {
    return perimeter(a) < perimeter(b);
}

int main() {
    int n;
    std::cin >> n;
    std::vector<Triangle> triangles(n);

    for (int i = 0; i < n; ++i) {
        std::cin >> triangles[i].x1 >> triangles[i].y1
                 >> triangles[i].x2 >> triangles[i].y2
                 >> triangles[i].x3 >> triangles[i].y3;
    }

    std::sort(triangles.begin(), triangles.end(), compare_by_perimeter);

    for (const auto& t : triangles) {
        std::cout << perimeter(t) << "\n";
    }

    return 0;
}
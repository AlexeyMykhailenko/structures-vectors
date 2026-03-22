#include <iostream>
#include <cmath>
#include <iomanip>

struct Point {
    double x;
    double y;
};

int main() {
    Point p1, p2;

    std::cout << "Point 1 - Enter x: ";
    std::cin >> p1.x;

    std::cout << "Point 1 - Enter y: ";
    std::cin >> p1.y;

    std::cout << "Point 2 - Enter x: ";
    std::cin >> p2.x;

    std::cout << "Point 2 - Enter y: ";
    std::cin >> p2.y;

    double distance = std::sqrt(
        (p2.x - p1.x) * (p2.x - p1.x) +
        (p2.y - p1.y) * (p2.y - p1.y)
    );

    std::cout << "Distance: "
              << std::fixed << std::setprecision(2)
              << distance << std::endl;

    return 0;
}

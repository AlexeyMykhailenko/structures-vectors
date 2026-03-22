#include <iostream>
#include <cmath>
#include <iomanip>

struct Point {
    double x;
    double y;
};

int main() {
    Point p;

    std::cout << "Enter x: ";
    std::cin >> p.x;

    std::cout << "Enter y: ";
    std::cin >> p.y;

    double distance = std::sqrt(p.x * p.x + p.y * p.y);

    std::cout << "Distance from origin: "
              << std::fixed << std::setprecision(2)
              << distance << std::endl;

    return 0;
}

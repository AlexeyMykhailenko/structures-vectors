#include <iostream>
#include <iomanip>

struct Rectangle {
    double width;
    double height;
};

int main() {
    Rectangle r1, r2;

    std::cout << "Rectangle 1 - width: ";
    std::cin >> r1.width;

    std::cout << "Rectangle 1 - height: ";
    std::cin >> r1.height;

    std::cout << "Rectangle 2 - width: ";
    std::cin >> r2.width;

    std::cout << "Rectangle 2 - height: ";
    std::cin >> r2.height;

    double area1 = r1.width * r1.height;
    double area2 = r2.width * r2.height;

    if (area1 > area2) {
        std::cout << "Rectangle 1 is larger (area: "
                  << std::fixed << std::setprecision(2)
                  << area1 << ")" << std::endl;
    } else if (area2 > area1) {
        std::cout << "Rectangle 2 is larger (area: "
                  << std::fixed << std::setprecision(2)
                  << area2 << ")" << std::endl;
    } else {
        std::cout << "Both rectangles have the same area" << std::endl;
    }

    return 0;
}

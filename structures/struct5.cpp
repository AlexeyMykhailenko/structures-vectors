#include <iostream>
#include <iomanip>

struct Rectangle {
    double width;
    double height;
};

int main() {
    Rectangle r;

    std::cout << "Enter width: ";
    std::cin >> r.width;

    std::cout << "Enter height: ";
    std::cin >> r.height;

    double area = r.width * r.height;
    double perimeter = 2 * (r.width + r.height);

    std::cout << "Area: " 
              << std::fixed << std::setprecision(2)
              << area << std::endl;

    std::cout << "Perimeter: "
              << std::fixed << std::setprecision(2)
              << perimeter << std::endl;

    return 0;
}

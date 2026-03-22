#include <iostream>
#include <string>
#include <iomanip>

struct Product {
    std::string name;
    double price;
    int quantity;
};

int main() {
    Product product;

    std::cout << "Enter name: ";
    std::getline(std::cin, product.name);

    std::cout << "Enter price: ";
    std::cin >> product.price;

    std::cout << "Enter quantity: ";
    std::cin >> product.quantity;

    double total = product.price * product.quantity;

    std::cout << "Total: " 
              << std::fixed << std::setprecision(2)
              << total << " UAH" << std::endl;

    return 0;
}

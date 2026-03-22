#include <iostream>

struct Time {
    int hours;
    int minutes;
    int seconds;
};

int main() {
    Time t;

    std::cout << "Enter hours: ";
    std::cin >> t.hours;

    std::cout << "Enter minutes: ";
    std::cin >> t.minutes;

    std::cout << "Enter seconds: ";
    std::cin >> t.seconds;

    int total = t.hours * 3600 + t.minutes * 60 + t.seconds;

    std::cout << "Total seconds: " << total << std::endl;

    return 0;
}

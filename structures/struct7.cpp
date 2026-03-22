#include <iostream>

struct Time {
    int hours;
    int minutes;
    int seconds;
};

int main() {
    Time t1, t2;

    std::cout << "Time 1 - hours: ";
    std::cin >> t1.hours;

    std::cout << "Time 1 - minutes: ";
    std::cin >> t1.minutes;

    std::cout << "Time 1 - seconds: ";
    std::cin >> t1.seconds;

    std::cout << "Time 2 - hours: ";
    std::cin >> t2.hours;

    std::cout << "Time 2 - minutes: ";
    std::cin >> t2.minutes;

    std::cout << "Time 2 - seconds: ";
    std::cin >> t2.seconds;

    int total1 = t1.hours * 3600 + t1.minutes * 60 + t1.seconds;
    int total2 = t2.hours * 3600 + t2.minutes * 60 + t2.seconds;

    int diff = total2 - total1;

    std::cout << "Difference: " << diff << " seconds" << std::endl;

    return 0;
}

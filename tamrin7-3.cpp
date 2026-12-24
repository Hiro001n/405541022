#include <iostream>

double toVoltage(double c, double r) {
    return c * r;
}

int main() {
    double c{};
    double r{};
    std::cout << "Enter current: ";
    std::cin >> c;
    std::cout << "Enter resistance: ";
    std::cin >> r;
    toVoltage(c, r);
    std::cout << toVoltage(c, r) << " V\n";
}

#include <iostream>
#include <array>

int main() {
    std::array<double, 4> r{100, 200, 300, 400};
    double minimum = r[0];
    double maximum = r[0];
    double umo = 0;

    for (double a : r) {
        if (a < minimum) {
            minimum = a;
        }
        if (a > maximum) {
            maximum = a;
        }
        umo += a;
    }

    double average = umo / r.size();
    std::cout << "Minimum: " << minimum << "\n";
    std::cout << "Maximum: " << maximum << "\n";
    std::cout << "Average: " << average << "\n";
}

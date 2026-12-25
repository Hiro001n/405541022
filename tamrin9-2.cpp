#include <iostream>
#include <array>

int main() {
    std::array<double, 2> r{100, 100};
    double f = 0;

    for (double a : r) {
        f += 1.0 / a;
    }

    std::cout << "equal resistance: "
              << 1.0 / f << "\n";
}

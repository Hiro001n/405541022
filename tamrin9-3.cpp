#include <iostream>
#include <array>
#include <cassert>
#include <cmath>

double series(const std::array<double, 3>& r) {
    double umo = 0;
    for (double a : r) {
        umo += a;
    }
    return umo;
}

double equal(const std::array<double, 3>& r) {
    double g = 0;
    for (double a : r) {
        g += 1.0 / a;
    }
    return 1.0 / g;
}

int main() {
    std::array<double, 3> sample{100, 200, 300};
    assert(std::abs(series(sample) - 600) < 1e-9);
    std::cout << "Series test passed\n";
    assert(std::abs(equal(sample) - 600.0 / 11) < 1e-9);
    std::cout << "equal test passed\n";

    std::array<double, 3> r{};
    std::cout << "Enter three resistances: ";
    for (double& a : r) {
        if (!(std::cin >> a) || a <= 0 || !std::isfinite(a)) {
            std::cout << "Invalid resistance\n";
            return 1;
        }
    }

    std::cout << "Series: " << series(r) << "\n";
    std::cout << "equal: " << equal(r) << "\n";
}

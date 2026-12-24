#include <iostream>

void toAmp(double& a) {
     a /= 1000; 
}

int main() {
    double a{};
    std::cout << "Enter current: ";
    std::cin >> a;
    toAmp(a);
    std::cout << a << " A\n";
}

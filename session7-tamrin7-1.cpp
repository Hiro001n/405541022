#include <iostream>

bool validResistance(double r) {
     return r > 0; 
}
bool validCurrent(double c) { 
    return c >= 0; 
}

double c(double v, double r) {
    return v / r;
}
double power(double v, double c) { 
    return v * c; 
}

int main() {
    int option{};

    while (true) {
                  std::cout << "Enter your option (0,1,2): ";

        if (!(std::cin >> option) || option == 0) {
            break;
        }

        switch (option) {
        case 1: {
            double r{};
            double v = 12.0;
            std::cout << "Enter resistance: ";
            if (std::cin >> r && validResistance(r)) {
                std::cout << c(v, r) << " A\n";
            } else {
                std::cout << "Invalid resistance \n";
            }
            break;
        }
        case 2: {
            double c{};
            double v = 12.0;
            std::cout << "Enter current: ";
            if (std::cin >> c && validCurrent(c)) {
                std::cout << power(v, c) << " W\n";
            } else {
                std::cout << "Invalid current \n";
            }
            break;
        }
        default:
            std::cout << "Unknown option\n";
        }
    }

    return 0;
}

#include <iostream>

int main () {
   int option;
   while (std::cin >> option && option != 0){
	   switch (option) {
		   case 1: {
			double voltage = 12.0;
			double resistance{};
			if (std::cin >> resistance && resistance > 0) {
				double current = voltage / resistance;
				std::cout << current << " A\n";
                        } else {
	                      std::cout << "Invalid resistance \n";
                        }
                        break;
			   }
		   case 2: {
			double voltage = 12.0;
	                double current{};
	                if (std::cin >> current && current >= 0) {
		                double power = voltage * current;
		                std::cout << power << " W\n";
		        } else {
		              std::cout << "Invalid current \n";
		        }
	                break;
			   }
	          default:
                      std::cout << "Unknown option\n";
			   }		      
             }
}

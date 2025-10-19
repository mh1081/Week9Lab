#include <iostream>
#include <stdexcept>  // For runtime_error
#include <ios>        // For ios_base::failure

int main() {
    int userNum;
    int divNum;

    try {
        std::cout << "Enter two integers separated by a space: ";
        std::cin.exceptions(std::ios::failbit); // Enable exceptions on cin for input failure

        std::cin >> userNum >> divNum;

        if (divNum == 0) {
            throw std::runtime_error("Divide by zero!");
        }

        std::cout << "Quotient: " << userNum / divNum << std::endl;
    }
    catch (const std::runtime_error& e) {
        std::cout << "Runtime Exception: " << e.what() << std::endl;
    }
    catch (const std::ios_base::failure& e) {
        std::cout << "Input Exception: " << e.what() << std::endl;
    }

    return 0;
}

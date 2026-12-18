
#include <iostream>
#include <limits>

int main() {
    int regular_ticket = 1500;
    int three_D = 2000;
    int VIP = 3500;

    int option = 0;
    int number_of_ticket = 0;
    double final_price = 0;

    std::cout << "Hello! Which type of ticket would you like?\n"
              << "1. Regular - 1500\n"
              << "2. 3D - 2000\n"
              << "3. VIP - 3500\n"
              << "Select the number of the option you want: ";

    std::cin >> option;

    while (std::cin.fail() || option != 1 && option != 2 && option != 3) {

        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

        std::cout << "Invalid option! Try again: ";
        std::cin >> option;
    }

    std::cout << "Please enter the number of tickets: ";
    std::cin >> number_of_ticket;

    while (std::cin.fail() || number_of_ticket <= 0 || number_of_ticket >= 100) {

        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

        std::cout << "Invalid number! Try again: ";
        std::cin >> number_of_ticket;
    }

    switch (option) {
        case 1:
            final_price = number_of_ticket * regular_ticket;
            break;

        case 2:
            final_price = number_of_ticket * three_D;
            break;

        case 3:
            final_price = number_of_ticket * VIP;
            break;
    }

    if (number_of_ticket >= 5) {
        final_price *= 0.85;
        std::cout << "\n15% discount applied!";
    }

    std::cout << "\nYour final price is: " << final_price;

    return 0;
}

#include <iostream>
#include <string>

int main() {
    std::string name;

    while (1) {

        std::cout << "text: ";
        std::getline(std::cin, name);

        std::cout << "text:" << name << "\n";
        if (name == "q") {
            break;
        }
    }

    return 0;
}
#include <iostream>
#include <string>
#include <sstream>
#include <stdexcept>

int sumFromString(const std::string& s) {
    if (s.length() < 2 || s.front() != '[' || s.back() != ']') {
        throw std::invalid_argument("Invalid format: missing brackets");
    }
    
    std::string content = s.substr(1, s.length() - 2);
    if (content.empty()) {
        return 0;
    }

    std::istringstream iss(content);
    int sum = 0;
    int num;
    char comma;

    while (iss >> num) {
        sum += num;
        if (iss >> comma) {
            if (comma != ',') {
                throw std::invalid_argument("Invalid format: expected comma");
            }
        } else {
            break;
        }
    }

    if (!iss.eof()) {
        throw std::invalid_argument("Invalid format: parsing error");
    }

    return sum;
}

int main() {
    try {
        std::cout << sumFromString("[10, 20, 30, 40, 50]") << std::endl;
        std::cout << sumFromString("[4, 8, 15, 16, 23, 42]") << std::endl;
        std::cout << sumFromString("[20]") << std::endl;
        std::cout << sumFromString("[]") << std::endl;
        
        std::cout << sumFromString("10, 20]") << std::endl; 
    } catch (const std::invalid_argument& e) {
        std::cout << "Exception caught: " << e.what() << std::endl;
    }
}
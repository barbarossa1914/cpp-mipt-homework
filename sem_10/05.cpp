#include <iostream>
#include <string>
#include <new>

int main() {
    std::string cat = "Cat";
    std::cout << cat << std::endl;

    std::string* dog = new std::string("Dog");
    std::cout << *dog << std::endl;
    delete dog;

    char x[sizeof(std::string)];
    std::string* elephant = new (x) std::string("Elephant");
    std::cout << *elephant << std::endl;
    elephant->~basic_string();
}
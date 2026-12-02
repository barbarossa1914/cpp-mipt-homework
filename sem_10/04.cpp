#include <iostream>
#include <string>
#include <vector>

int main() {
    int* p_int = new int(123);
    std::cout << *p_int << std::endl;

    std::string* p_str = new std::string("Cats and Dogs");
    std::cout << *p_str << std::endl;

    int* p_arr = new int[5]{10, 20, 30, 40, 50};
    for (int i = 0; i < 5; ++i) {
        std::cout << p_arr[i] << " ";
    }
    std::cout << std::endl;

    std::vector<int>* p_vec = new std::vector<int>{10, 20, 30, 40, 50};
    for (int i = 0; i < p_vec->size(); ++i) {
        std::cout << (*p_vec)[i] << " ";
    }
    std::cout << std::endl;

    std::string* p_str_arr = new std::string[3]{"Cat", "Dog", "Mouse"};
    for (int i = 0; i < 3; ++i) {
        std::cout << p_str_arr[i] << " ";
    }
    std::cout << std::endl;

    delete p_int;
    delete p_str;
    delete[] p_arr;
    delete p_vec;
    delete[] p_str_arr;
}
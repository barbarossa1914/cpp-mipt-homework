#include <iostream>

class Cat 
{
    int x;
public:
    explicit Cat(int x) : x(x) {std::cout << "Constructor from int\n";}
    Cat() : x(0) {std::cout << "Default Constructor\n";}
    Cat(const Cat& c) : x(c.x) {std::cout << "Copy Constructor\n";}
    Cat& operator=(const Cat& c) {x = c.x; std::cout << "Assignment\n"; return *this;}
    ~Cat() 
    {std::cout << "Destructor\n";}
};

struct Dog  
{
    static Cat y;  
};  
Cat Dog::y{};  
int main()  
{
    Dog a;  
    Dog b;  
}
#include <iostream>
#include <string>

void cat(char x)       { std::cout << "Char" << std::endl; }
void cat(int x)        { std::cout << "Int" << std::endl; }
void cat(long long x)  { std::cout << "Long Long" << std::endl; }

void dog(int& x)       { std::cout << "Ref" << std::endl; }
void dog(const int& x) { std::cout << "CRef" << std::endl; }

void cow(const char* x) { std::cout << "C-string" << std::endl; }
void cow(std::string x) { std::cout << "std::string" << std::endl; }

int func() { return 10; }

int main()
{
    std::cout << "1) "; cat(10); 
    std::cout << "2) "; cat(10LL); 
    std::cout << "3) "; cat(static_cast<short>(10)); 
    std::cout << "4) "; char a_char = 10; char b_char = 20; cat(a_char + b_char); 
    
    std::cout << "6) "; int a_int = 10; dog(a_int); 
    std::cout << "7) "; const int const_int = 10; dog(const_int); 
    std::cout << "8) "; dog(10); 
    std::cout << "9) "; dog(static_cast<int>(a_int)); 
    std::cout << "10) "; dog(static_cast<int&>(a_int)); 
    std::cout << "11) "; dog(+a_int); 
    std::cout << "12) "; dog(func()); 
    
    std::cout << "13) "; char a_str[10] = "Hello"; cow(a_str); 
    std::cout << "14) "; std::string a_std_str = "Hello"; cow(a_std_str); 
    std::cout << "15) "; cow("Hello"); 
    std::cout << "16) "; cow(std::string("Hello")); 
    std::cout << "17) "; { using namespace std::string_literals; cow("Hello"s); } 
    std::cout << "18) "; cow(a_std_str.c_str()); 
}
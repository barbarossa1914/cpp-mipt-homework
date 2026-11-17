#include <iostream>
#include <string>

struct Book
{
    std::string title;
    int pages;
    float price;
};

bool isExpensive(const Book& book)
{
    return book.price > 1000;
}

int main()
{
    Book b1{"Книга 1", 100, 1500.0f};
    Book b2{"Книга 2", 200, 500.0f};

    std::cout << isExpensive(b1) << std::endl;
    std::cout << isExpensive(b2) << std::endl;
}
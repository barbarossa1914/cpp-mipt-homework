#include <iostream>
#include <string>
#include <cctype>

void countLetters(const std::string& str, int& numLetters, int& numDigits)
{
    numLetters = 0;
    numDigits = 0;

    for (size_t i = 0; i < str.length(); ++i)
    {
        if (std::isalpha(str[i]))
        {
            numLetters++;
        }
        else if (std::isdigit(str[i]))
        {
            numDigits++;
        }
    }
}

int main()
{
    std::string text = "Hello123World!";
    int letters = 0;
    int digits = 0;

    countLetters(text, letters, digits);

    std::cout << "Letters: " << letters << std::endl;
    std::cout << "Digits: " << digits << std::endl;
}
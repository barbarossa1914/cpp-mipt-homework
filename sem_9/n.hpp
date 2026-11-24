#pragma once

#include <iostream>
#include <iomanip>
#include <string>
#include <algorithm>

class Number 
{
private:
    static const int base = 100;

    char* data;
    std::size_t size;
    std::size_t capacity;

public:
    Number() 
    {
        capacity = 1;
        data = new char[capacity];
        data[0] = 0;
        size = 1;
    }

    Number(int a) 
    {
        if (a == 0) 
        {
            capacity = 1;
            data = new char[capacity];
            data[0] = 0;
            size = 1;
            return;
        }

        int temp = a;
        capacity = 0;
        while (temp != 0) 
        {
            temp /= base;
            capacity += 1;
        }

        data = new char[capacity];
        size = capacity;

        for (std::size_t i = 0; i < capacity; ++i) 
        {
            data[i] = a % base;
            a /= base;
        }
    }

    Number(const Number& n) 
    {
        capacity = n.capacity;
        size = n.size;
        data = new char[capacity];

        for (std::size_t i = 0; i < size; ++i) 
        {
            data[i] = n.data[i];
        }
    }

    Number(const std::string& str) 
    {
        if (str.empty()) 
        {
            capacity = 1;
            data = new char[capacity];
            data[0] = 0;
            size = 1;
            return;
        }

        std::size_t str_size = str.size();
        capacity = (str_size + 1) / 2;
        data = new char[capacity];
        size = capacity;

        for (std::size_t i = 0; i < capacity; ++i) 
        {
            int val = 0;
            int pwr = 1;
            
            for (int j = 0; j < 2; ++j) 
            {
                int pos = static_cast<int>(str_size) - 1 - static_cast<int>(i * 2 + j);
                if (pos >= 0) 
                {
                    val = val + (str[pos] - '0') * pwr;
                    pwr = pwr * 10;
                }
            }
            data[i] = val;
        }
    }

    ~Number() 
    {
        delete[] data;
    }

    Number& operator=(const Number& n) 
    {
        if (this != &n) 
        {
            delete[] data;
            capacity = n.capacity;
            size = n.size;
            data = new char[capacity];
            for (std::size_t i = 0; i < size; ++i) 
            {
                data[i] = n.data[i];
            }
        }
        return *this;
    }

    Number operator+(const Number& other) const 
    {
        Number res;
        std::size_t max_size = std::max(size, other.size);
        
        res.size = max_size + 1;
        res.capacity = res.size;
        delete[] res.data;
        res.data = new char[res.capacity];
        
        int carry = 0;
        for (std::size_t i = 0; i < res.size; ++i) 
        {
            int sum = carry;
            if (i < size) sum += data[i];
            if (i < other.size) sum += other.data[i];
            
            res.data[i] = sum % base;
            carry = sum / base;
        }
        
        if (res.size > 1 && res.data[res.size - 1] == 0) 
        {
            res.size = res.size - 1;
        }
        
        return res;
    }

    Number& operator+=(const Number& other) 
    {
        *this = *this + other;
        return *this;
    }

    bool isEven() const 
    {
        return (data[0] % 2) == 0;
    }

    Number operator*(const Number& other) const 
    {
        Number res;
        res.size = size + other.size;
        res.capacity = res.size;
        delete[] res.data;
        res.data = new char[res.capacity];
        
        for (std::size_t i = 0; i < res.size; ++i) 
        {
            res.data[i] = 0;
        }
        
        for (std::size_t i = 0; i < size; ++i) 
        {
            int carry = 0;
            for (std::size_t j = 0; j < other.size || carry > 0; ++j) 
            {
                int prod = res.data[i + j] + carry;
                if (j < other.size) 
                {
                    prod += data[i] * other.data[j];
                }
                res.data[i + j] = prod % base;
                carry = prod / base;
            }
        }
        
        while (res.size > 1 && res.data[res.size - 1] == 0) 
        {
            res.size = res.size - 1;
        }
        
        return res;
    }

    Number& operator*=(const Number& other) 
    {
        *this = *this * other;
        return *this;
    }

    friend std::ostream& operator<<(std::ostream& stream, const Number& num);
};

std::ostream& operator<<(std::ostream& stream, const Number& num)
{
    stream << static_cast<int>(num.data[num.size - 1]);

    for (std::size_t i = 0; i < num.size - 1; ++i)
        stream << std::setfill('0') << std::setw(2) << static_cast<int>(num.data[num.size - 2 - i]);

    return stream;
}

Number fibonacci(int n) 
{
    if (n == 0) return Number("0");
    if (n == 1) return Number("1");
    
    Number a("0");
    Number b("1");
    Number c;
    
    for (int i = 2; i <= n; ++i) 
    {
        c = a + b;
        a = b;
        b = c;
    }
    
    return b;
}

Number factorial(int n) 
{
    Number res("1");
    for (int i = 2; i <= n; ++i) 
    {
        res *= Number(std::to_string(i));
    }
    return res;
}
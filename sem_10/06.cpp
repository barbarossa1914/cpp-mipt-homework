#include <iostream>

class RestrictWrapper {
private:
    int& mValue;
    const int minValue;
    const int maxValue;
    int getCount = 0;
    int setCount = 0;

public:
    RestrictWrapper(int& val, int minV, int maxV) 
        : mValue(val), minValue(minV), maxValue(maxV) 
    {
        set(mValue);
    }

    int get() {
        ++getCount;
        return mValue;
    }

    void set(int newValue) {
        ++setCount;
        if (newValue < minValue) {
            mValue = minValue;
        } else if (newValue > maxValue) {
            mValue = maxValue;
        } else {
            mValue = newValue;
        }
    }

    int numberOfGets() const {
        return getCount;
    }

    int numberOfSets() const {
        return setCount;
    }
};

int main() {
    int x = 100;
    RestrictWrapper w(x, 0, 300);
    
    std::cout << w.get() << std::endl;
    
    w.set(-200);
    std::cout << w.get() << std::endl;
    
    w.set(300);
    w.set(400);
    w.set(500);
    
    std::cout << w.get() << std::endl;
    
    std::cout << w.numberOfGets() << std::endl;
    std::cout << w.numberOfSets() << std::endl;
}
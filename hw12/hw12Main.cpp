#include <iostream>
#include "hw12Array.h"

// TEMPLATES
template<typename T>
T get(T* arr, size_t idx)
{
    return arr[idx];
}

template<typename T>
T* allocateArray(size_t size)
{
    return new T[size];
}

template<typename T>
class MyClass
{
    T value_;
public:
    T getValue() const { return value_; }
    void setValue(T value) { value_ = value; }
};

// PARAMETERS PACK
template<typename T>
void print(T value)
{
    std::cout << value << ' ';
}

template<typename T, typename... Types>
void print(T value, Types... args) // 1, 's', 10.5, "hello"
{
    print(value);
    print(args...);
}

int main() {
    int arr[5]{ 1, 2, 3, 4 , 5 };
    std::cout << get(arr, 1) << std::endl;

    int* ptr = allocateArray<int>(5);
    delete[] ptr;

    MyClass<int> myClassInt;
    myClassInt.setValue(10);
    std::cout << myClassInt.getValue() << std::endl;

    print(1, 's', 10.5, "hello", 56.1f, '1');
    std::cout << std::endl;

    StaticArray<> staticArray;
    DynamicArray<int> dynamicArray{ 1, 2, 3, 4, 5, 6, 7 };
    std::cout << "Size = " << dynamicArray.getSize() << "\nCapacity = " << dynamicArray.getCapacity() << std::endl;
    for (int i = 0; i < dynamicArray.getSize(); ++i)
    {
        std::cout << dynamicArray[i] << ' ';
    }
    std::cout << std::endl;

    dynamicArray.add(10);
    std::cout << "Size = " << dynamicArray.getSize() << "\nCapacity = " << dynamicArray.getCapacity() << std::endl;
    for (int i = 0; i < dynamicArray.getSize(); ++i)
    {
        std::cout << dynamicArray[i] << ' ';
    }
}
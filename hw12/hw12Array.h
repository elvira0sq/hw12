#pragma once
#include <iostream>

template<class T = int, size_t size = 5>
class StaticArray
{
	T data_[size];
};

template<class T>
class DynamicArray
{
	T* data_;
	size_t size_;
	size_t capacity_;
public:
	DynamicArray() : data_{ nullptr }, size_{ 0 } {};
	DynamicArray(const size_t capacity) : data_{ new T[capacity] }, size_{ 0 }, capacity_{ capacity } {};
	DynamicArray(const std::initializer_list<T>& values) : DynamicArray(values.size())
	{
		size_ = values.size();
		int i = 0;
		for (const T& element : values)
		{
			data_[i++] = element;
		}
	}
	~DynamicArray() { delete[] data_; }

	DynamicArray(DynamicArray<T>& array)
	{
		data_ = array.data_;
		size_ = array.size_;
		capacity_ = array.capacity_;
		array.data_ = nullptr;
		array.size_ = 0;
		array.capacity_ = 0;
	}



	size_t getSize() const { return size_; }
	size_t getCapacity() const { return capacity_; }

	T& operator[](size_t idx) { return data_[idx]; }

	void add(T value)
	{
		if (size_ >= capacity_)
		{
			capacity_ *= 2;
			T* newArray = new T[capacity_];
			for (int i = 0; i < size_; ++i)
				newArray[i] = data_[i];
			delete[] data_;
			data_ = newArray;
		}
		data_[size_++] = value;
	}
};

template<>
class DynamicArray<char>
{
	char* data;
};
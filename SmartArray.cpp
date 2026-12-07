#include "SmartArray.h"
#include <cmath>

int SmartArray::counter = 0;

SmartArray::SmartArray(size_t new_size)
{
	if (new_size == 0) {
		size = 0;
		capacity = 0;
		ptr = nullptr;
	}
	else {
		size = new_size;
		capacity = 1;
		while (capacity < size) {
			capacity *= 2;
		}
		ptr = new int[capacity]{};
	}
	counter++;
}

SmartArray::SmartArray(const SmartArray& other) : size(other.size), capacity(other.capacity)
{
	ptr = new int[capacity];
	for (int i = 0; i < size; ++i) {
		ptr[i] = other.ptr[i];
	}
	counter++;
}

SmartArray::SmartArray(SmartArray&& other) noexcept: size(other.size), capacity(other.capacity), ptr(other.ptr)
{
	other.size = 0;
	other.capacity = 0;
	other.ptr = nullptr;
	counter++;
}

SmartArray::~SmartArray()
{
	if (ptr != nullptr) {
		delete[] ptr;
		ptr = nullptr;
	}
	--counter;
}

void SmartArray::reallocate(size_t new_capacity)
{
	if (new_capacity <= capacity) {
		return;
	}
	int* new_ptr = new int[new_capacity];

	for (size_t i = 0; i < size; ++i) {
		new_ptr[i] = ptr[i];
	}

	delete[] ptr;
	ptr = new_ptr;
	capacity = new_capacity;
}

SmartArray& SmartArray::operator=(const SmartArray& other)
{
	if (this != &other) {
		size = other.size;
		capacity = other.capacity;
		ptr = other.ptr;
	}
	return *this;
}

size_t SmartArray::get_size() const
{
	return size;
}

size_t SmartArray::get_capacity() const
{
	return capacity;
}

bool SmartArray::isEmpty() const
{
	return size == 0;
}

int& SmartArray::operator[](size_t index) {
	return *(ptr + index);
}

const int& SmartArray::operator[](size_t index) const {
	return *(ptr + index);
}

int& SmartArray::at(size_t index)
{
	if (index >= size) {
		throw "выход за пределы массива.";
	}
	return ptr[index];
}

const int& SmartArray::at(size_t index) const
{
	if (index >= size) {
		throw "выход за пределы массива.";
	}
	return ptr[index];
}

int& SmartArray::front()
{
	return ptr[0];
}

const int& SmartArray::front() const
{
	return ptr[0];
}

int& SmartArray::back()
{
	return ptr[size];
}

const int& SmartArray::back() const
{
	return ptr[size];
}

void SmartArray::push_back(int value)
{
	if (size == capacity) {
		size_t new_capacity = (capacity == 0) ? 1 : capacity * 2;
		reallocate(new_capacity);
	}
	ptr[size] = value;
	size++;
}

void SmartArray::pop_back()
{
	if (size > 0) {
		size--;
	}
}

void SmartArray::clear() {
	size = 0;
}

void SmartArray::insert(size_t index, int value) {
	if (index > size) {
		return;
	}

	if (size == capacity) {
		size_t new_capacity = (capacity == 0) ? 1 : capacity * 2;
		reallocate(new_capacity);
	}

	for (size_t i = size; i > index; --i) {
		ptr[i] = ptr[i - 1];
	}

	ptr[index] = value;
	size++;
}




#include <iostream>
#include "SmartArray.h"

int main() {
	SmartArray arr(0);
	for (size_t i = 0; i < 4; ++i) {
		arr.push_back(i*2);
	}
	for (size_t i = 0; i < 4; ++i) {
		std::cout << arr[i] << " ";
	}
	arr.insert(3, 228);
	std::cout << arr[3];
}
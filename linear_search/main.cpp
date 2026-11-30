#include <iostream>
#include <vector>

#include "linear_search.hpp"

int main() {
	const std::vector values = {2, 7, 3, 11, 3};
	std::cout << "search for 8: ";
	if (const auto index = find_first(values, 8); index.has_value())
		std::cout << "[" << index.value() << "]";
	else std::cout << "not found";

	const array values_array = {2, 7, 3, 11, 3};
	std::cout << "\nsearch for 8: ";
	if (const auto index = find_first(values_array, 8); index.has_value())
		std::cout << "[" << index.value() << "]";
	else std::cout << "not found";
}

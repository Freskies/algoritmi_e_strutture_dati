#include <iostream>
#include <vector>

#include "binary_search.hpp"

int main() {
	const std::vector values = {2, 3, 3, 7, 11};
	std::cout << "search for 7: ";
	if (const auto index = find(values, 7); index.has_value())
		std::cout << "[" << index.value() << "]";
	else std::cout << "not found";
}

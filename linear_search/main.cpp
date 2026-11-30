#include <iostream>
#include <vector>

#include "linear_search.hpp"

// Linear Search: [O(1), O(n)]

int main() {
	const std::vector values = {2, 7, 3, 11, 3};
	std::cout << "search for 8: ";
	if (const auto index = find_first(values, 8); index.has_value())
		std::cout << "[" << index.value() << "]";
	else std::cout << "not found";
}

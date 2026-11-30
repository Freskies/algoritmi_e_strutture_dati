#include <iostream>
#include <vector>

#include "statistiche.hpp"

int main() {
	std::vector<int> values;

	int value{};
	while (std::cin >> value) {
		values.push_back(value);
	}

	std::cout << "count=" << values.size();

	if (!values.empty()) {
		int min, max;
		min_max_values(values, min, max);
		std::cout << " max=" << max;
		std::cout << " min=" << min;
	}
}

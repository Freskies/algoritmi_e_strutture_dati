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
	if (const auto extremes = find_min_max(values); extremes.has_value())
		std::cout << " max=" << extremes->max << " min=" << extremes->min;
}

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
		const auto [min, max] = find_min_max(values);
		std::cout << " max=" << max;
		std::cout << " min=" << min;
	}
}

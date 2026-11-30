#include <iostream>
#include <vector>

#include "statistics.hpp"

int main() {
	const auto values = read_values(std::cin);
	//print_summary(std::cout, values.size(), find_min_max(values));
	const auto total = values.size();
	const auto result = find_min_max(values);
	print_summary(std::cout, total, result);
}

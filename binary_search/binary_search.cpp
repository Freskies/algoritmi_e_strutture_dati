#include "binary_search.hpp"

std::optional<std::size_t> find(const std::vector<int> &values, const int target) {
	size_t left = 0;
	size_t right = values.size();
	while (right > left) {
		size_t mid = left + (right - left) / 2;
		if (target == values[mid]) return mid;
		if (target > values[mid]) left = mid + 1;
		else right = mid;
	}
	return std::nullopt;
}

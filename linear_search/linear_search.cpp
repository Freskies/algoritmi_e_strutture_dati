#include "linear_search.hpp"

std::optional<std::size_t> find_first(const std::vector<int> &values, const int target) {
	for (std::size_t i = 0; i < values.size(); i++)
		if (target == values[i])
			return i;
	return std::nullopt;
}

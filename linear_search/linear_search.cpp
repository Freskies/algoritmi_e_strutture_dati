#include "linear_search.hpp"

optional<size_t> find_first(const vector<int> &values, const int target) {
	for (size_t i = 0; i < values.size(); i++)
		if (target == values[i])
			return i;
	return nullopt;
}

optional<size_t> find_first(const array<int, 5> &values, const int target) {
	for (size_t i = 0; i < values.size(); i++)
		if (target == values[i])
			return i;
	return nullopt;
}

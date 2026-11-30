#include "binary_search.hpp"

optional<size_t> find_any(const vector<int> &values, const int target) {
	size_t left = 0;
	size_t right = values.size();
	while (right > left) {
		size_t mid = left + (right - left) / 2;
		if (target == values[mid]) return mid;
		if (target > values[mid]) left = mid + 1;
		else right = mid;
	}
	return nullopt;
}

optional<size_t> find_first(const vector<int> &values, const int target) {
	size_t left = 0;
	size_t right = values.size();
	optional<size_t> candidate;
	while (right > left) {
		size_t mid = left + (right - left) / 2;
		if (target == values[mid]) candidate = mid;
		if (target > values[mid]) left = mid + 1;
		else right = mid;
	}
	return candidate;
}

optional<size_t> find_last(const vector<int> &values, const int target) {
	size_t left = 0;
	size_t right = values.size();
	optional<size_t> candidate;
	while (right > left) {
		size_t mid = left + (right - left) / 2;
		if (target == values[mid]) candidate = mid;
		if (target < values[mid]) right = mid;
		else left = mid + 1;
	}
	return candidate;
}

size_t count_occurrences(const vector<int> &values, const int target) {
	if (const auto left = find_first(values, target); left.has_value()) {
		const auto right = find_last(values, target);
		return right.value() - left.value() + 1;
	}
	return 0;
}
#include "statistiche.hpp"

std::optional<MinMax> find_min_max(const std::vector<int> &values) {
	if (values.empty()) return std::nullopt;
	MinMax extremes = {.min = values.front(), .max = values.front()};
	for (const int &number: values) {
		if (number > extremes.max) extremes.max = number;
		else if (number < extremes.min) extremes.min = number;
	}
	return extremes;
}

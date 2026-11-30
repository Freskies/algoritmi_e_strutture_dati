#include "statistiche.hpp"

MinMax find_min_max(const std::vector<int> &values) {
	MinMax extremes = {.min = values.front(), .max = values.front()};
	for (const int &number: values) {
		if (number > extremes.max) extremes.max = number;
		else if (number < extremes.min) extremes.min = number;
	}
	return extremes;
}

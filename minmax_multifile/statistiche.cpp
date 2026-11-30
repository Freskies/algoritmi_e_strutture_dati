#include "statistiche.hpp"

void min_max_values(const std::vector<int> &values, int &min, int &max) {
	min = values.front();
	max = values.front();
	for (const int &number: values) {
		if (number > max) max = number;
		else if (number < min) min = number;
	}
}

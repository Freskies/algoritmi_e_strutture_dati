#include "statistics.hpp"

#include <iostream>

optional<MinMax> find_min_max(const vector<int> &values) {
	if (values.empty()) return nullopt;
	MinMax extremes = {.min = values.front(), .max = values.front()};
	for (const int &number: values) {
		if (number > extremes.max) extremes.max = number;
		else if (number < extremes.min) extremes.min = number;
	}
	return extremes;
}

vector<int> read_values(istream &input) {
	vector<int> values;
	int value{};
	while (input >> value) values.push_back(value);
	return values;
}

void print_summary(ostream &output, const size_t count, const optional<MinMax> &extremes) {
	output << "count=" << count;
	if (extremes.has_value())
		output << " max=" << extremes->max << " min=" << extremes->min;
}

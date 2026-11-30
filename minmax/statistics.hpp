#pragma once
#include <iosfwd>
#include <iostream>
#include <vector>
#include <optional>

using std::optional;
using std::vector;
using std::nullopt;
using std::istream;
using std::ostream;

struct MinMax {
	int min;
	int max;
};

optional<MinMax> find_min_max(const vector<int> &values);

vector<int> read_values(istream &input);

void print_summary(ostream &output, size_t count, const optional<MinMax> &extremes);

#pragma once
#include <vector>

struct MinMax {
	int min;
	int max;
};

MinMax find_min_max(const std::vector<int>& values);
#pragma once
#include <vector>
#include <optional>

struct MinMax {
	int min;
	int max;
};

std::optional<MinMax> find_min_max(const std::vector<int>& values);
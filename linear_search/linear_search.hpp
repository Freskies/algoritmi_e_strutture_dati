#ifndef UNI_LINEAR_SEARCH_HPP
#define UNI_LINEAR_SEARCH_HPP

#pragma once
#include <cstddef>
#include <optional>
#include <vector>
#include <array>

using std::optional;
using std::vector;
using std::array;
using std::size_t;
using std::nullopt;

optional<size_t> find_first(const vector<int> &values, int target);

optional<size_t> find_first(const array<int, 5> &values, int target);

#endif //UNI_LINEAR_SEARCH_HPP

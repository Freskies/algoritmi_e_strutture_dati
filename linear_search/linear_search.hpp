#ifndef UNI_LINEAR_SEARCH_HPP
#define UNI_LINEAR_SEARCH_HPP

#pragma once
#include <cstddef>
#include <optional>
#include <vector>

std::optional<std::size_t> find_first(const std::vector<int>& values, int target);

#endif //UNI_LINEAR_SEARCH_HPP
#ifndef UNI_BINARY_SEARCH_HPP
#define UNI_BINARY_SEARCH_HPP
#include <optional>
#include <vector>

using std::optional;
using std::size_t;
using std::vector;
using std::nullopt;

optional<size_t> find_any(const vector<int> &values, int target);

optional<size_t> find_first(const vector<int> &values, int target);

optional<size_t> find_last(const vector<int> &values, int target);

size_t count_occurrences(const vector<int> &values, int target);

#endif //UNI_BINARY_SEARCH_HPP

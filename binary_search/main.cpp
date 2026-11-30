#include <iostream>
#include <vector>

#include "binary_search.hpp"

using std::cout;

int main() {
	const vector values = {2, 3, 3, 3, 11};
	cout << "search for 3: ";
	if (const auto index = find_any(values, 3); index.has_value())
		cout << "[" << index.value() << "]";
	if (const auto index = find_first(values, 3); index.has_value())
		cout << "[" << index.value() << "]";
	if (const auto index = find_last(values, 3); index.has_value())
		cout << "[" << index.value() << "]";
	else cout << "not found";
	cout << "\nOccurrences for 3: " << count_occurrences(values, 3);
}

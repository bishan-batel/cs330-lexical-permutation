#include "perm-lexicographical.h"
#include <algorithm>
#include <iostream>
#include <utility>
#include "assert.h"

bool nextPermLexicographical(std::vector<int> &array) {

  if (array.size() <= 1) return false;

  for (size_t i = array.size() - 2; i < array.size(); i--) {
    const int x = array.at(i);
    const int y = array.at(i + 1);

    // find the first a_i < a_{i+1}
    if (not(x < y)) continue;

    std::vector<int> next_permutation;

    for (size_t j = 0; j < i; j++) {
      next_permutation.push_back(array.at(j));
    }

    // find the smallest a_k within the tail (a_{i1} ... a_n )
    size_t smallest_index = i;

    // find smallest index
    for (size_t j = i; j < array.size(); j++) {
      if (array.at(j) > array.at(smallest_index)) {
        smallest_index = j;
      }
    }

    next_permutation.push_back(array.at(smallest_index));

    for (size_t j = i; j < array.size(); j++) {
      if (j == smallest_index) {
        continue;
      }

      next_permutation.push_back(array.at(j));
    }

    assert(next_permutation.size() == array.size());
    array = next_permutation;

    for (size_t i = 0; i < 1e8; i++)
      ;

    return true;
  }

  return false;
}

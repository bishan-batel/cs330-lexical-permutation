#include "perm-lexicographical.h"
#include <algorithm>
#include <iostream>
#include <utility>
#include "assert.h"

/**
 * @brief Permutes the given vector lexographically in place
 */
bool nextPermLexicographical(std::vector<int> &array) {
  // arrays of 1 or 0 size have only one permutation
  if (array.size() <= 1) return false;

  // find the first instance of a_i < a_{i+1} (pivot)
  size_t pivot = std::string::npos;

  for (size_t i = array.size() - 2; i < array.size(); i--) {
    const int x = array.at(i);
    const int y = array.at(i + 1);

    if (x < y) {
      pivot = i;
      break;
    }
  }

  // if no pair was found then we are at the end of permutations (assuming the given array was sorted)
  if (pivot == std::string::npos) {
    return false;
  }

  /**
   * find the number a_k bigger than a_i from right to left
   */
  for (size_t i = array.size() - 1; i > pivot; i--) {
    if (array.at(i) > array.at(pivot)) {
      std::swap(array.at(i), array.at(pivot));
      break;
    }
  }

  std::reverse(array.begin() + pivot + 1, array.end());

  return true;
}

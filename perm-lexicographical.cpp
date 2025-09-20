#include "perm-lexicographical.h"
#include <algorithm>
#include <iostream>

bool nextPermLexicographical(std::vector<int> &p) { return std::next_permutation(p.begin(), p.end()); }

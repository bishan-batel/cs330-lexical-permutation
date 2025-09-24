#include <algorithm>
#include <iostream>
#include <iterator> //ostream_iterator
#include "perm-lexicographical.h"

struct Print {
  void operator()(std::vector<int> const &v) const {
    std::copy(v.begin(), v.end(), std::ostream_iterator<int>(std::cout, " "));
    std::cout << std::endl;
  }
};

void run(int s) {
  std::vector<int> v(s);
  for (int i = 0; i < s; ++i) {
    v[i] = i + 1;
  }

  Print printer;

  do {
    printer(v);
  } while (nextPermLexicographical(v));
}

void test0() { run(5); }
void test1() { run(6); }
void test2() {
  std::vector<int> v;

  v.push_back(1);
  v.push_back(6);
  v.push_back(2);
  v.push_back(5);
  v.push_back(4);
  v.push_back(3);

  Print printer;

  do {
    printer(v);
  } while (nextPermLexicographical(v));
}

void (*pTests[])(void) = {test0, test1, test2};

#include <cstdio> //sscanf
int main(int argc, char **argv) {
  if (argc != 2)
    return 1;
  else {
    int test = 0;
    std::sscanf(argv[1], "%i", &test);
    pTests[test]();
  }
  return 0;
}

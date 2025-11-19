#include <iostream>

int pangkat(int n, int x) {
  if (n == 0) { // 1
    return 1;   // 1
  } else {
    return x * pangkat(--n, x); // 1
  }
}

int main() {

  int n = 3; // 1
  int x = 2; // 1

  int result = pangkat(n, x); // 1

  std::cout << result; // 1
}

// total = 1 + 1 + 1 + 1 + 1 + 1 + 1 => jika n = 3 => 7

#include <iostream>

int main() {

  int n = 3; // 1
  int x = 2; // 1

  int result = 1; // 1

  while (n >= 1) { // n
    result *= x;   // n
    n--;           // n
  }

  std::cout << result; // 1
}

// total = 3n + 1 + 1 + 1 + 1 => jika n = 3 => 13

#include <iostream>

int countFibonacci(int n) {
  if (n == 0)                                           // 1
    return 0;                                           // 1
  if (n == 1)                                           // 1
    return 1;                                           // 1
  return countFibonacci(n - 1) + countFibonacci(n - 2); // n
}

int main() {

  int n = 10, x = 0, y = 1; // 3

  for (int i = 0; i < n; i++) {            // 1 /n /n
    std::cout << countFibonacci(i) << " "; // n
  }

  return 0;
}

// total = 3 + 1 + 3n + 1 + 1 + 1 + 1 + 2   => jika n = 10 => 38

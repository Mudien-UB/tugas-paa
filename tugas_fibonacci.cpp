#include <iostream>

int main() {

  int n = 10, x = 0, y = 1;     // 3
  for (int i = 0; i < n; i++) { // 1 /n /n
    std::cout << x << " ";      // n
    int temp = x + y;           // n
    x = y;                      // n
    y = temp;                   // n
  }

  return 0;
}

// total = 3 + 1 + 6n  => jika n = 10 => 64

#include <iostream>

int main() {

  int n = 15; // 1
  int numb[15] = {10, 22, 31, 41, 42, 52, 13, 53,
                  12, 15, 18, 61, 92, 33, 27}; // 1
  int s = 61;                                  // 1

  int pos = -1; // 1

  for (int i = 0; i < n; i++) { // 1 /n /n
    if (numb[i] == s) {         // n
      pos = i;                  // 1/2n
      break;                    // 1/2n
    }
  }

  if (pos >= 0) {                                                 // 1
    std::cout << "ditemukan pada posisi ke-" << pos << std::endl; // 1/2
  } else {
    std::cout << "tidak ditemukan" << std::endl; // 1/2
  }

  return 0;
}

// S(n) = 1 + 1 + 1 + 1 + 1 + n + n + n + 1/2n + 1/2n  + 1 + 1/2= 6.5 + 3n +
// 2(1/2n) best case =  10.5 worst case = 66.5

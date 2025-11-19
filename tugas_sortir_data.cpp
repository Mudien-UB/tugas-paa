#include <iostream>

int main() {

  int n = 15; // 1
  int numb[15] = {10, 22, 31, 41, 42, 52, 13, 53,
                  12, 15, 18, 61, 92, 33, 27}; // 1

  for (int i = 0; i < n - 1; i++) {       // 1 /n /n
    for (int j = 0; j < n - i - 1; j++) { // n /n*m / m*n
      if (numb[j] > numb[j + 1]) {        // n * n
        int temp = numb[j];               // 1/2n
        numb[j] = numb[j + 1];            // 1/2n
        numb[j + 1] = temp;               // 1/2n
      }
    }
  }

  for (int var : numb) {     // n
    std::cout << var << " "; // 1
  }

  return 0;
}

// S(n) = 1 + 1 + 1 + n + n + n + n*m + n *m + n* n + 3(1/2n) + n +1
// = 4 + 4n + 3(n^2) + 3(1/2n)
// worst case =12.5
// best case  = 22.5

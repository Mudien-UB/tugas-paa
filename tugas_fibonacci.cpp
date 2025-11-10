#include <iostream>

int countFibonacci(int n){
  if(n == 0) return 0;
  if(n == 1) return 1;
  return countFibonacci(n - 1) + countFibonacci(n - 2);
}

int main (){

  int n = 10, x = 0, y = 1;

  for (int i = 0; i < n; i++) {
  //   std::cout << x << " ";
  //   int temp = x + y;
  //   x = y;
  //   y = temp;

    std::cout << countFibonacci(i) << " ";
  }
	

	return 0;
}

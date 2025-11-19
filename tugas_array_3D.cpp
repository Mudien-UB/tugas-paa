#include <iostream>

int main (){
  int number[3][3][3] = {
    {{10,50,20},{40,90,20},{60,20,30}},
    {{15,85,40},{55,20,96},{50,65,70}},
    {{50,12,13},{63,91,22},{71,31,20}},
  }; // 1
     //
  int result = 0; // 1

  for (int i = 0; i < 3; i++) { // 1 + 2n
    for(int j = 0; j < 3; j++){ // 1 + 2(n * m)
      for(int k = 0; k < 3; k++){ // 1 + 2(n * m * y)

        if(number[i][j][k] % 2 == 0){ // n * m * y
          result += number[i][j][k]; // n * m * y
        }

      }
    }
  }

  std::cout << result; // 1

  return 0;
}


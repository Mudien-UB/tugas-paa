#include <iostream>

int pangkat(int n, int x){ 
	if(n == 0){   // 1
        return 1; // 1
	}else{
        return x * pangkat(--n, x); // n
    }

}


int main (){

    int n = 3; // 1
    int x = 2; // 1

    // int result = 1;

    // while(n >= 1){
    //     result *= x;
	// n--;
    // }

    int result = pangkat(n,x); // 1

    std::cout << result; // 1

}

#include <stdio.h>

int is_prime(int n){
	if (n<2){
		return 0;
	}
	for (int i = 2; i*i <= n; i++){
		if (n % i == 0){
			return 0;
		}
	}
		return 1;
}

void to_binary(int n, double bits[9]){
	for (int i = 8; i>=0; i--){
		bits[i] = (double)(n & 1);
		n >>= 1;
	}
}





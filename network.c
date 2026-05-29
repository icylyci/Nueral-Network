#include <stdio.h>
#include <stdlib.h>
#include "network.h"

double random_weight(){
	return ((double)rand() / RAND_MAX) - 0.5;
}

void init_network(Network *net){
	for (int i = 0; i < HIDDEN_SIZE; i++) {
		net->b1[i] = random_weight();
		for (int j = 0; j < INPUT_SIZE; j++){
			net->w1[i][j] = random_weight();
		}
	}
	for (int i = 0; i < OUTPUT_SIZE; i++) {
		net->b2[i] = random_weight();
		for (int j = 0; j < HIDDEN_SIZE; j++){
			net->w2[i][j] = random_weight();
		}
	}
}

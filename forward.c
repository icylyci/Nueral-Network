#include "network.h"
#include <math.h>

double sigmoid(double x);

void forward(Network *net, double inputs[INPUT_SIZE]){
	for (int i = 0; i < HIDDEN_SIZE; i++ ){
		double sum = net->b1[i];
		for (int j = 0; j < INPUT_SIZE; j++ ){
			sum += net->w1[i][j] * inputs[j];
		}
		net->hidden[i] = sigmoid(sum);
	}

	for (int i = 0; i < OUTPUT_SIZE; i++ ){
		double sum = net->b2[i];
		for (int j = 0; j < HIDDEN_SIZE; j++){
			sum += net->w2[i][j] * net->hidden[j];
		}
		net->output[i] = sigmoid(sum);
	}
}


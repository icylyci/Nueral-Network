#include "network.h"
#include <math.h>

double sigmoid_derivative(double x);

void backprop(Network *net, double inputs[INPUT_SIZE], double target) {
    /*
     * Output layer delta:
     *   error  = target - output
     *   delta2 = error * sigmoid'(output)
     *   sigmoid'(x) = x*(1-x) when x is already sigmoid-activated
     */
    double delta2[OUTPUT_SIZE];
    for (int i = 0; i < OUTPUT_SIZE; i++) {
        double error = target - net->output[i];
        delta2[i] = error * sigmoid_derivative(net->output[i]);
    }

    /*
     * Hidden layer delta:
     *   For each hidden neuron j, sum the weighted deltas from the output layer,
     *   then multiply by sigmoid'(hidden[j])
     */
    double delta1[HIDDEN_SIZE];
    for (int j = 0; j < HIDDEN_SIZE; j++) {
        double error = 0.0;
        for (int i = 0; i < OUTPUT_SIZE; i++) {
            error += delta2[i] * net->w2[i][j];
        }
        delta1[j] = error * sigmoid_derivative(net->hidden[j]);
    }

    /* Update output layer weights and biases */
    for (int i = 0; i < OUTPUT_SIZE; i++) {
        net->b2[i] += LEARNING_RATE * delta2[i];
        for (int j = 0; j < HIDDEN_SIZE; j++) {
            net->w2[i][j] += LEARNING_RATE * delta2[i] * net->hidden[j];
        }
    }

    /* Update hidden layer weights and biases */
    for (int j = 0; j < HIDDEN_SIZE; j++) {
        net->b1[j] += LEARNING_RATE * delta1[j];
        for (int k = 0; k < INPUT_SIZE; k++) {
            net->w1[j][k] += LEARNING_RATE * delta1[j] * inputs[k];
        }
    }
}

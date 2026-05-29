#ifndef NETWORK_H
#define NETWORK_H
#define INPUT_SIZE 9
#define HIDDEN_SIZE 16
#define OUTPUT_SIZE 1
#define LEARNING_RATE 0.1

typedef struct{
        double w1[HIDDEN_SIZE][INPUT_SIZE];
        double w2[OUTPUT_SIZE][HIDDEN_SIZE];
        double b1[HIDDEN_SIZE];
        double b2[OUTPUT_SIZE];
        double hidden[HIDDEN_SIZE];
        double output[OUTPUT_SIZE];
} Network;

void init_network(Network *net);

void forward(Network *net, double inputs[INPUT_SIZE]);

void backprop(Network *net, double inputs[INPUT_SIZE], double target);

void save_network(Network *net, const char *filename);

int  load_network(Network *net, const char *filename);

#endif

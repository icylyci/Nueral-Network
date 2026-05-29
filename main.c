
        if (n == -1) break;
        if (n < 0 || n >= DATASET_SIZE) {
            printf("Please enter a number between 0 and %d.\n", DATASET_SIZE - 1);
            continue;
        }
        double bits[INPUT_SIZE];
        to_binary(n, bits);
        forward(net, bits);
        double confidence = net->output[0];
        int predicted = (confidence >= 0.5) ? 1 : 0;
        printf("%d is %s  (rate: %.1f%%)\n",
               n,
               predicted ? "PRIME" : "NOT PRIME",
               predicted ? confidence * 100.0 : (1.0 - confidence) * 100.0);
    }
    printf("Terminated\n");
}

int main() {
    srand(time(NULL));
    Network net;
    init_network(&net);

    if (!load_network(&net, WEIGHTS_FILE)) {
        printf("No saved weights found — training from scratch.\n\n");
        train(&net);
    }

    interactive(&net);
    return 0;
}

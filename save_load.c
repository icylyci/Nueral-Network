#include <stdio.h>
#include "network.h"

void save_network(Network *net, const char *filename) {
    FILE *f = fopen(filename, "wb");
    if (!f) { perror("save_network: fopen"); return; }
    fwrite(net->w1, sizeof(net->w1), 1, f);
    fwrite(net->w2, sizeof(net->w2), 1, f);
    fwrite(net->b1, sizeof(net->b1), 1, f);
    fwrite(net->b2, sizeof(net->b2), 1, f);
    fclose(f);
    printf("Weights saved to %s\n", filename);
}

int load_network(Network *net, const char *filename) {
    FILE *f = fopen(filename, "rb");
    if (!f) return 0;
    size_t ok = 1;
    ok &= fread(net->w1, sizeof(net->w1), 1, f);
    ok &= fread(net->w2, sizeof(net->w2), 1, f);
    ok &= fread(net->b1, sizeof(net->b1), 1, f);
    ok &= fread(net->b2, sizeof(net->b2), 1, f);
    fclose(f);
    if (!ok) { printf("Warning: weights file may be corrupt.\n"); return 0; }
    printf("Weights loaded from %s\n", filename);
    return 1;
}

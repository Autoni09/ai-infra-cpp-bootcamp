// TODO: implement word counter
#include <stdio.h>

int main(int argc, char *argv[]) {
    if (argc < 2) {
        fprintf(stderr, "Usage: %s <file>\n", argv[0]);
        return 1;
    }
    printf("Counting words in: %s\n", argv[1]);
    return 0;
}

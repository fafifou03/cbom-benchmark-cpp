#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#define REQUIRE(x)         \
    do {                   \
        if (!(x)) abort(); \
    } while (0)
#include <functional>
#include <string>
#include <map>
#include <fstream>
#include "negative/fp01.cpp"
#include "negative/fp02.cpp"
#include "negative/fp03.cpp"
#include "negative/fp04.cpp"
#include "negative/fp05.cpp"
#include "negative/fp06.cpp"
#include "negative/fp07.cpp"
#include "negative/fp08.cpp"
#include "negative/fp09.cpp"
#include "negative/fp10.cpp"

struct Entry {
    const char* id;
    void (*run)(void);
};
static const struct Entry suite[] = {
    {"FP01", fp01}, {"FP02", fp02}, {"FP03", fp03}, {"FP04", fp04}, {"FP05", fp05},
    {"FP06", fp06}, {"FP07", fp07}, {"FP08", fp08}, {"FP09", fp09}, {"FP10", fp10},
};

int main(int argc, char** argv) {
    if (argc > 2) return 2;
    int found = 0;
    for (size_t i = 0; i < sizeof suite / sizeof suite[0]; ++i) {
        if (argc == 2 && strcmp(argv[1], suite[i].id)) continue;
        suite[i].run();
        printf("PASS %s\n", suite[i].id);
        fflush(stdout);
        found = 1;
    }
    if (!found) fprintf(stderr, "Unknown case ID\n");
    return found ? 0 : 2;
}

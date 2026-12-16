#include "a023_l06_source.hpp"

static void a023_l06(void) {
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, a023_l06_source(), NULL), 8, 8, 0));
}

#include "a024_l06_source.hpp"

static void a024_l06(void) {
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, a024_l06_source(), NULL), 24, 8, 0));
}

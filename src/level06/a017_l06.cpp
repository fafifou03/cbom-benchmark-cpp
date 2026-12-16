#include "a017_l06_source.hpp"

static void a017_l06(void) {
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, a017_l06_source(), NULL), 16, 16, 0));
}

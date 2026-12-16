#include "a025_l06_source.hpp"

static void a025_l06(void) {
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, a025_l06_source(), NULL), 16, 0, 0));
}

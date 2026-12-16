#include "a037_l06_source.hpp"

static void a037_l06(void) {
    REQUIRE(sign_and_verify(OQS_SIG_new(a037_l06_source())));
}

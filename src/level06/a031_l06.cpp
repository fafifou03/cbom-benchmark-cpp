#include "a031_l06_source.hpp"

static void a031_l06(void) {
    REQUIRE(sign_and_verify(OQS_SIG_new(a031_l06_source())));
}

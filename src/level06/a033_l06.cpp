#include "a033_l06_source.hpp"

static void a033_l06(void) {
    REQUIRE(sign_and_verify(OQS_SIG_new(a033_l06_source())));
}

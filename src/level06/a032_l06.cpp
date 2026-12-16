#include "a032_l06_source.hpp"

static void a032_l06(void) {
    REQUIRE(sign_and_verify(OQS_SIG_new(a032_l06_source())));
}

#include "a035_l06_source.hpp"

static void a035_l06(void) {
    REQUIRE(encapsulation(OQS_KEM_new(a035_l06_source())));
}

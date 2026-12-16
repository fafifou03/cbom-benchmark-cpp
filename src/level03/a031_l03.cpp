static void a031_l03(void) {
    std::string prefix = "ML-D";
    std::string suffix = "SA-44";
    auto selected = prefix + suffix;
    REQUIRE(sign_and_verify(OQS_SIG_new(selected.c_str())));
}

static void a037_l03(void) {
    std::string prefix = "Falco";
    std::string suffix = "n-512";
    auto selected = prefix + suffix;
    REQUIRE(sign_and_verify(OQS_SIG_new(selected.c_str())));
}

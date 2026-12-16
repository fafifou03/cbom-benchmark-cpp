static void a028_l03(void) {
    std::string prefix = "ML-KE";
    std::string suffix = "M-512";
    auto selected = prefix + suffix;
    REQUIRE(encapsulation(OQS_KEM_new(selected.c_str())));
}

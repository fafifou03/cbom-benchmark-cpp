static void a029_l03(void) {
    std::string prefix = "ML-KE";
    std::string suffix = "M-768";
    auto selected = prefix + suffix;
    REQUIRE(encapsulation(OQS_KEM_new(selected.c_str())));
}

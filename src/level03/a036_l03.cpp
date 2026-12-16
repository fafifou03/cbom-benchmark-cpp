static void a036_l03(void) {
    std::string prefix = "HQC";
    std::string suffix = "-128";
    auto selected = prefix + suffix;
    REQUIRE(encapsulation(OQS_KEM_new(selected.c_str())));
}

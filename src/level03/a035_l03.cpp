static void a035_l03(void) {
    std::string prefix = "FrodoKEM";
    std::string suffix = "-640-AES";
    auto selected = prefix + suffix;
    REQUIRE(encapsulation(OQS_KEM_new(selected.c_str())));
}

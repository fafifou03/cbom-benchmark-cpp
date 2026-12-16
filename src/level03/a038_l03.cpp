static void a038_l03(void) {
    std::string prefix = "X25519";
    std::string suffix = "MLKEM768";
    auto selected = prefix + suffix;
    REQUIRE(negotiate(selected.c_str()));
}

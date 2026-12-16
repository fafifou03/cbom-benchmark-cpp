static void a039_l03(void) {
    std::string prefix = "SecP256r1";
    std::string suffix = "MLKEM768";
    auto selected = prefix + suffix;
    REQUIRE(negotiate(selected.c_str()));
}

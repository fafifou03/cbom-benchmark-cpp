static void a040_l03(void) {
    std::string prefix = "SecP384r1";
    std::string suffix = "MLKEM1024";
    auto selected = prefix + suffix;
    REQUIRE(negotiate(selected.c_str()));
}

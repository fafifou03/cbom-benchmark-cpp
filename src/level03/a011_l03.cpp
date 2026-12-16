static void a011_l03(void) {
    std::string prefix = "SHA";
    std::string suffix = "256";
    auto selected = prefix + suffix;
    REQUIRE(authenticate(selected.c_str()));
}

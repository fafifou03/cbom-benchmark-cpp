static void a025_l03(void) {
    std::string prefix = "R";
    std::string suffix = "C4";
    auto selected = prefix + suffix;
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, selected.c_str(), NULL), 16, 0, 0));
}

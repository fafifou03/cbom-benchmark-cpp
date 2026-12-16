static void a017_l03(void) {
    std::string prefix = "SM4";
    std::string suffix = "-CBC";
    auto selected = prefix + suffix;
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, selected.c_str(), NULL), 16, 16, 0));
}

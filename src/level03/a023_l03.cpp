static void a023_l03(void) {
    std::string prefix = "DES";
    std::string suffix = "-CBC";
    auto selected = prefix + suffix;
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, selected.c_str(), NULL), 8, 8, 0));
}

static void a024_l03(void) {
    std::string prefix = "DES-ED";
    std::string suffix = "E3-CBC";
    auto selected = prefix + suffix;
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, selected.c_str(), NULL), 24, 8, 0));
}

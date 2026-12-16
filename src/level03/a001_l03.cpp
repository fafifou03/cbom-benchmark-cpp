static void a001_l03(void) {
    std::string prefix = "AES-1";
    std::string suffix = "28-CBC";
    auto selected = prefix + suffix;
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, selected.c_str(), NULL), 16, 16, 0));
}

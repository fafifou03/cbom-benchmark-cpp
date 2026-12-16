static void a014_l03(void) {
    std::string prefix = "ARIA-2";
    std::string suffix = "56-CBC";
    auto selected = prefix + suffix;
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, selected.c_str(), NULL), 32, 16, 0));
}

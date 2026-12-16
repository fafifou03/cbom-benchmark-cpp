static void a013_l03(void) {
    std::string prefix = "CAMELLIA";
    std::string suffix = "-256-CBC";
    auto selected = prefix + suffix;
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, selected.c_str(), NULL), 32, 16, 0));
}

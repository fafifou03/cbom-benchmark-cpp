static void a002_l03(void) {
    std::string prefix = "AES-2";
    std::string suffix = "56-GCM";
    auto selected = prefix + suffix;
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, selected.c_str(), NULL), 32, 12, 1));
}

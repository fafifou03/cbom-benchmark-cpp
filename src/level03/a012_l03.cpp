static void a012_l03(void) {
    std::string prefix = "ChaCha20";
    std::string suffix = "-Poly1305";
    auto selected = prefix + suffix;
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, selected.c_str(), NULL), 32, 12, 1));
}

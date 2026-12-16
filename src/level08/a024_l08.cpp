static void a024_l08(void) {
    std::function<std::string()> resolve = [] { return "DES-EDE3-CBC"; };
    auto selected = resolve();
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, selected.c_str(), NULL), 24, 8, 0));
}

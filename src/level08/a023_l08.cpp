static void a023_l08(void) {
    std::function<std::string()> resolve = [] { return "DES-CBC"; };
    auto selected = resolve();
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, selected.c_str(), NULL), 8, 8, 0));
}

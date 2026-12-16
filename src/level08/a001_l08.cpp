static void a001_l08(void) {
    std::function<std::string()> resolve = [] { return "AES-128-CBC"; };
    auto selected = resolve();
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, selected.c_str(), NULL), 16, 16, 0));
}

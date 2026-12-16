static void a014_l08(void) {
    std::function<std::string()> resolve = [] { return "ARIA-256-CBC"; };
    auto selected = resolve();
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, selected.c_str(), NULL), 32, 16, 0));
}

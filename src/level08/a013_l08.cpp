static void a013_l08(void) {
    std::function<std::string()> resolve = [] { return "CAMELLIA-256-CBC"; };
    auto selected = resolve();
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, selected.c_str(), NULL), 32, 16, 0));
}

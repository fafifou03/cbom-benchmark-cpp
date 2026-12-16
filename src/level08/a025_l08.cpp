static void a025_l08(void) {
    std::function<std::string()> resolve = [] { return "RC4"; };
    auto selected = resolve();
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, selected.c_str(), NULL), 16, 0, 0));
}

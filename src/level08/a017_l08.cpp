static void a017_l08(void) {
    std::function<std::string()> resolve = [] { return "SM4-CBC"; };
    auto selected = resolve();
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, selected.c_str(), NULL), 16, 16, 0));
}

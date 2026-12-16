static void a002_l08(void) {
    std::function<std::string()> resolve = [] { return "AES-256-GCM"; };
    auto selected = resolve();
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, selected.c_str(), NULL), 32, 12, 1));
}

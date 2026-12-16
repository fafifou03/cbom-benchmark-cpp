static void a012_l08(void) {
    std::function<std::string()> resolve = [] { return "ChaCha20-Poly1305"; };
    auto selected = resolve();
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, selected.c_str(), NULL), 32, 12, 1));
}

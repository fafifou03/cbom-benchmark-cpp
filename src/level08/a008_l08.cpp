static void a008_l08(void) {
    std::function<std::string()> resolve = [] { return "ED25519"; };
    auto selected = resolve();
    REQUIRE(signature(EVP_PKEY_Q_keygen(NULL, NULL, selected.c_str()), NULL, 0, 0));
}

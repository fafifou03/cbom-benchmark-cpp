static void a007_l08(void) {
    std::function<std::string()> resolve = [] { return "X25519"; };
    auto selected = resolve();
    REQUIRE(exchange(EVP_PKEY_Q_keygen(NULL, NULL, selected.c_str()),
                     EVP_PKEY_Q_keygen(NULL, NULL, selected.c_str()), 32));
}

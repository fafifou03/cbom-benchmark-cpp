static void a003_l08(void) {
    std::function<std::string()> resolve = [] { return "RSA"; };
    auto selected = resolve();
    REQUIRE(transport(EVP_PKEY_Q_keygen(NULL, NULL, selected.c_str(), (size_t)2048)));
}

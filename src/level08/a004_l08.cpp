static void a004_l08(void) {
    std::function<std::string()> resolve = [] { return "RSA"; };
    auto selected = resolve();
    REQUIRE(
        signature(EVP_PKEY_Q_keygen(NULL, NULL, selected.c_str(), (size_t)4096), "SHA256", 1, 0));
}

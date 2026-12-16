static void a005_l08(void) {
    std::function<std::string()> resolve = [] { return "prime256v1"; };
    auto selected = resolve();
    REQUIRE(signature(EVP_PKEY_Q_keygen(NULL, NULL, "EC", selected.c_str()), "SHA256", 0, 0));
}

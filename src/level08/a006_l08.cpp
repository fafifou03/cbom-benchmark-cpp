static void a006_l08(void) {
    std::function<std::string()> resolve = [] { return "secp384r1"; };
    auto selected = resolve();
    REQUIRE(exchange(EVP_PKEY_Q_keygen(NULL, NULL, "EC", selected.c_str()),
                     EVP_PKEY_Q_keygen(NULL, NULL, "EC", selected.c_str()), 48));
}

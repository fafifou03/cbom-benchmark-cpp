static void a015_l08(void) {
    std::function<std::string()> resolve = [] { return "SM2"; };
    auto selected = resolve();
    REQUIRE(signature(EVP_PKEY_Q_keygen(NULL, NULL, selected.c_str()), "SM3", 0, 1));
}

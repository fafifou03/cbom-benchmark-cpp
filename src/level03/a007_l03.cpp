static void a007_l03(void) {
    std::string prefix = "X25";
    std::string suffix = "519";
    auto selected = prefix + suffix;
    REQUIRE(exchange(EVP_PKEY_Q_keygen(NULL, NULL, selected.c_str()),
                     EVP_PKEY_Q_keygen(NULL, NULL, selected.c_str()), 32));
}

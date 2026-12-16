static void a006_l03(void) {
    std::string prefix = "secp";
    std::string suffix = "384r1";
    auto selected = prefix + suffix;
    REQUIRE(exchange(EVP_PKEY_Q_keygen(NULL, NULL, "EC", selected.c_str()),
                     EVP_PKEY_Q_keygen(NULL, NULL, "EC", selected.c_str()), 48));
}

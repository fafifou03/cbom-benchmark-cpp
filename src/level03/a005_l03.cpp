static void a005_l03(void) {
    std::string prefix = "prime";
    std::string suffix = "256v1";
    auto selected = prefix + suffix;
    REQUIRE(signature(EVP_PKEY_Q_keygen(NULL, NULL, "EC", selected.c_str()), "SHA256", 0, 0));
}

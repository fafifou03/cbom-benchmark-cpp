static void a008_l03(void) {
    std::string prefix = "ED2";
    std::string suffix = "5519";
    auto selected = prefix + suffix;
    REQUIRE(signature(EVP_PKEY_Q_keygen(NULL, NULL, selected.c_str()), NULL, 0, 0));
}

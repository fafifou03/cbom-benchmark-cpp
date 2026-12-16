static void a015_l03(void) {
    std::string prefix = "S";
    std::string suffix = "M2";
    auto selected = prefix + suffix;
    REQUIRE(signature(EVP_PKEY_Q_keygen(NULL, NULL, selected.c_str()), "SM3", 0, 1));
}

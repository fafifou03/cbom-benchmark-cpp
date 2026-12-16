static void a004_l03(void) {
    std::string prefix = "R";
    std::string suffix = "SA";
    auto selected = prefix + suffix;
    REQUIRE(
        signature(EVP_PKEY_Q_keygen(NULL, NULL, selected.c_str(), (size_t)4096), "SHA256", 1, 0));
}

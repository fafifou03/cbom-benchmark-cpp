static void a003_l03(void) {
    std::string prefix = "R";
    std::string suffix = "SA";
    auto selected = prefix + suffix;
    REQUIRE(transport(EVP_PKEY_Q_keygen(NULL, NULL, selected.c_str(), (size_t)2048)));
}

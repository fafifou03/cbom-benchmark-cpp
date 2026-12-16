static void a015_l04(void) {
    const std::map<int, std::string> registry{{1, "SM2"}};
    REQUIRE(signature(EVP_PKEY_Q_keygen(NULL, NULL, registry.at(1).c_str()), "SM3", 0, 1));
}

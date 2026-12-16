static void a003_l04(void) {
    const std::map<int, std::string> registry{{1, "RSA"}};
    REQUIRE(transport(EVP_PKEY_Q_keygen(NULL, NULL, registry.at(1).c_str(), (size_t)2048)));
}

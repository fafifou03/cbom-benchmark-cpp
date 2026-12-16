static void a007_l04(void) {
    const std::map<int, std::string> registry{{1, "X25519"}};
    REQUIRE(exchange(EVP_PKEY_Q_keygen(NULL, NULL, registry.at(1).c_str()),
                     EVP_PKEY_Q_keygen(NULL, NULL, registry.at(1).c_str()), 32));
}

static void a006_l04(void) {
    const std::map<int, std::string> registry{{1, "secp384r1"}};
    REQUIRE(exchange(EVP_PKEY_Q_keygen(NULL, NULL, "EC", registry.at(1).c_str()),
                     EVP_PKEY_Q_keygen(NULL, NULL, "EC", registry.at(1).c_str()), 48));
}

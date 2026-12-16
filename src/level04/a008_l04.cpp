static void a008_l04(void) {
    const std::map<int, std::string> registry{{1, "ED25519"}};
    REQUIRE(signature(EVP_PKEY_Q_keygen(NULL, NULL, registry.at(1).c_str()), NULL, 0, 0));
}

static void a005_l04(void) {
    const std::map<int, std::string> registry{{1, "prime256v1"}};
    REQUIRE(signature(EVP_PKEY_Q_keygen(NULL, NULL, "EC", registry.at(1).c_str()), "SHA256", 0, 0));
}

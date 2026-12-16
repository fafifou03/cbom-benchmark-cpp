static void a002_l04(void) {
    const std::map<int, std::string> registry{{1, "AES-256-GCM"}};
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, registry.at(1).c_str(), NULL), 32, 12, 1));
}

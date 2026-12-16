static void a024_l04(void) {
    const std::map<int, std::string> registry{{1, "DES-EDE3-CBC"}};
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, registry.at(1).c_str(), NULL), 24, 8, 0));
}

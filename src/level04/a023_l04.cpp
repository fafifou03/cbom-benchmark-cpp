static void a023_l04(void) {
    const std::map<int, std::string> registry{{1, "DES-CBC"}};
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, registry.at(1).c_str(), NULL), 8, 8, 0));
}

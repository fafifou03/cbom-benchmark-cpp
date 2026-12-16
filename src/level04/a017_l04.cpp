static void a017_l04(void) {
    const std::map<int, std::string> registry{{1, "SM4-CBC"}};
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, registry.at(1).c_str(), NULL), 16, 16, 0));
}

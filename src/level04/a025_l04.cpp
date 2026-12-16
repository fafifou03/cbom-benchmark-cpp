static void a025_l04(void) {
    const std::map<int, std::string> registry{{1, "RC4"}};
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, registry.at(1).c_str(), NULL), 16, 0, 0));
}

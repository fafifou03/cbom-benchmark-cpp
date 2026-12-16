static void a014_l04(void) {
    const std::map<int, std::string> registry{{1, "ARIA-256-CBC"}};
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, registry.at(1).c_str(), NULL), 32, 16, 0));
}

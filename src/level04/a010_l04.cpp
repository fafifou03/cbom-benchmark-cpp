static void a010_l04(void) {
    const std::map<int, std::string> registry{{1, "SHA512"}};
    REQUIRE(digest_vector(EVP_MD_fetch(NULL, registry.at(1).c_str(), NULL),
                          "ddaf35a193617abacc417349ae20413112e6fa4e89a97ea20a9eeee64b55d39a2192992a"
                          "274fc1a836ba3c23a3feebbd454d4423643ce80e2a9ac94fa54ca49f"));
}

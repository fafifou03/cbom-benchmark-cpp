static void a020_l04(void) {
    const std::map<int, std::string> registry{{1, "RIPEMD160"}};
    REQUIRE(digest_vector(EVP_MD_fetch(NULL, registry.at(1).c_str(), NULL),
                          "8eb208f7e05d987a9b044a8e98c6b087f15a0bfc"));
}

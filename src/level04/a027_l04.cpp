static void a027_l04(void) {
    const std::map<int, std::string> registry{{1, "SHA1"}};
    REQUIRE(digest_vector(EVP_MD_fetch(NULL, registry.at(1).c_str(), NULL),
                          "a9993e364706816aba3e25717850c26c9cd0d89d"));
}

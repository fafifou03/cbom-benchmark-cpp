static void a026_l04(void) {
    const std::map<int, std::string> registry{{1, "MD5"}};
    REQUIRE(digest_vector(EVP_MD_fetch(NULL, registry.at(1).c_str(), NULL),
                          "900150983cd24fb0d6963f7d28e17f72"));
}

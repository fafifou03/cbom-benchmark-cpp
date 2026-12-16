static void a022_l04(void) {
    const std::map<int, std::string> registry{{1, "WHIRLPOOL"}};
    REQUIRE(digest_vector(EVP_MD_fetch(NULL, registry.at(1).c_str(), NULL),
                          "4e2448a4c6f486bb16b6562c73b4020bf3043e3a731bce721ae1b303d97e6d4c7181eebd"
                          "b6c57e277d0e34957114cbd6c797fc9d95d8b582d225292076d4eef5"));
}

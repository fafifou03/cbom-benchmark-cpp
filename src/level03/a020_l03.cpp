static void a020_l03(void) {
    std::string prefix = "RIPE";
    std::string suffix = "MD160";
    auto selected = prefix + suffix;
    REQUIRE(digest_vector(EVP_MD_fetch(NULL, selected.c_str(), NULL),
                          "8eb208f7e05d987a9b044a8e98c6b087f15a0bfc"));
}

static void a027_l03(void) {
    std::string prefix = "SH";
    std::string suffix = "A1";
    auto selected = prefix + suffix;
    REQUIRE(digest_vector(EVP_MD_fetch(NULL, selected.c_str(), NULL),
                          "a9993e364706816aba3e25717850c26c9cd0d89d"));
}

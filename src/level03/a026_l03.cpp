static void a026_l03(void) {
    std::string prefix = "M";
    std::string suffix = "D5";
    auto selected = prefix + suffix;
    REQUIRE(digest_vector(EVP_MD_fetch(NULL, selected.c_str(), NULL),
                          "900150983cd24fb0d6963f7d28e17f72"));
}

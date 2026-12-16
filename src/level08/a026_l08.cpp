static void a026_l08(void) {
    std::function<std::string()> resolve = [] { return "MD5"; };
    auto selected = resolve();
    REQUIRE(digest_vector(EVP_MD_fetch(NULL, selected.c_str(), NULL),
                          "900150983cd24fb0d6963f7d28e17f72"));
}

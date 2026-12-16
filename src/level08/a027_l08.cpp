static void a027_l08(void) {
    std::function<std::string()> resolve = [] { return "SHA1"; };
    auto selected = resolve();
    REQUIRE(digest_vector(EVP_MD_fetch(NULL, selected.c_str(), NULL),
                          "a9993e364706816aba3e25717850c26c9cd0d89d"));
}

static void a020_l08(void) {
    std::function<std::string()> resolve = [] { return "RIPEMD160"; };
    auto selected = resolve();
    REQUIRE(digest_vector(EVP_MD_fetch(NULL, selected.c_str(), NULL),
                          "8eb208f7e05d987a9b044a8e98c6b087f15a0bfc"));
}

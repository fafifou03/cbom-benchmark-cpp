static void a009_l08(void) {
    std::function<std::string()> resolve = [] { return "SHA256"; };
    auto selected = resolve();
    REQUIRE(digest_vector(EVP_MD_fetch(NULL, selected.c_str(), NULL),
                          "ba7816bf8f01cfea414140de5dae2223b00361a396177a9cb410ff61f20015ad"));
}

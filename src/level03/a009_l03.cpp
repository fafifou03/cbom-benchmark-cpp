static void a009_l03(void) {
    std::string prefix = "SHA";
    std::string suffix = "256";
    auto selected = prefix + suffix;
    REQUIRE(digest_vector(EVP_MD_fetch(NULL, selected.c_str(), NULL),
                          "ba7816bf8f01cfea414140de5dae2223b00361a396177a9cb410ff61f20015ad"));
}

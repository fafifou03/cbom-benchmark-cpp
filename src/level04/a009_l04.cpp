static void a009_l04(void) {
    const std::map<int, std::string> registry{{1, "SHA256"}};
    REQUIRE(digest_vector(EVP_MD_fetch(NULL, registry.at(1).c_str(), NULL),
                          "ba7816bf8f01cfea414140de5dae2223b00361a396177a9cb410ff61f20015ad"));
}

static void a027_l07(void) {
    std::ifstream in("config/a027_l07.txt");
    std::string selected;
    REQUIRE(in >> selected);
    REQUIRE(digest_vector(EVP_MD_fetch(NULL, selected.c_str(), NULL),
                          "a9993e364706816aba3e25717850c26c9cd0d89d"));
}

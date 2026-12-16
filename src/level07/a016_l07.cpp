static void a016_l07(void) {
    std::ifstream in("config/a016_l07.txt");
    std::string selected;
    REQUIRE(in >> selected);
    REQUIRE(digest_vector(EVP_MD_fetch(NULL, selected.c_str(), NULL),
                          "66c7f0f462eeedd9d1f2d46bdc10e4e24167c4875cf2f7a2297da02b8f4ba8e0"));
}

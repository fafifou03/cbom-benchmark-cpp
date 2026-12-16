static void a020_l07(void) {
    std::ifstream in("config/a020_l07.txt");
    std::string selected;
    REQUIRE(in >> selected);
    REQUIRE(digest_vector(EVP_MD_fetch(NULL, selected.c_str(), NULL),
                          "8eb208f7e05d987a9b044a8e98c6b087f15a0bfc"));
}

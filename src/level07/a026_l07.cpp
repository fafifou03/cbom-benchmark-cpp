static void a026_l07(void) {
    std::ifstream in("config/a026_l07.txt");
    std::string selected;
    REQUIRE(in >> selected);
    REQUIRE(digest_vector(EVP_MD_fetch(NULL, selected.c_str(), NULL),
                          "900150983cd24fb0d6963f7d28e17f72"));
}

static void a023_l07(void) {
    std::ifstream in("config/a023_l07.txt");
    std::string selected;
    REQUIRE(in >> selected);
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, selected.c_str(), NULL), 8, 8, 0));
}

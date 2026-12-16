static void a002_l07(void) {
    std::ifstream in("config/a002_l07.txt");
    std::string selected;
    REQUIRE(in >> selected);
    REQUIRE(round_trip(EVP_CIPHER_fetch(NULL, selected.c_str(), NULL), 32, 12, 1));
}

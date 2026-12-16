static void a018_l07(void) {
    std::ifstream in("config/a018_l07.txt");
    std::string selected;
    REQUIRE(in >> selected);
    REQUIRE(blocks(gcry_cipher_map_name(selected.c_str())));
}

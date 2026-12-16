static void a019_l04(void) {
    const std::map<int, std::string> registry{{1, "SERPENT256"}};
    REQUIRE(blocks(gcry_cipher_map_name(registry.at(1).c_str())));
}

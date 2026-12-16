static void a019_l03(void) {
    std::string prefix = "SERPE";
    std::string suffix = "NT256";
    auto selected = prefix + suffix;
    REQUIRE(blocks(gcry_cipher_map_name(selected.c_str())));
}

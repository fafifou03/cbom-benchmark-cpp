static void a018_l03(void) {
    std::string prefix = "TWO";
    std::string suffix = "FISH";
    auto selected = prefix + suffix;
    REQUIRE(blocks(gcry_cipher_map_name(selected.c_str())));
}

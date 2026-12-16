static void a018_l04(void) {
    const std::map<int, std::string> registry{{1, "TWOFISH"}};
    REQUIRE(blocks(gcry_cipher_map_name(registry.at(1).c_str())));
}

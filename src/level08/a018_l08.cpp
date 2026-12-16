static void a018_l08(void) {
    std::function<std::string()> resolve = [] { return "TWOFISH"; };
    auto selected = resolve();
    REQUIRE(blocks(gcry_cipher_map_name(selected.c_str())));
}

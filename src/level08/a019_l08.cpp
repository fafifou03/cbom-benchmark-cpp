static void a019_l08(void) {
    std::function<std::string()> resolve = [] { return "SERPENT256"; };
    auto selected = resolve();
    REQUIRE(blocks(gcry_cipher_map_name(selected.c_str())));
}

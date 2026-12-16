static void a035_l08(void) {
    std::function<std::string()> resolve = [] { return "FrodoKEM-640-AES"; };
    auto selected = resolve();
    REQUIRE(encapsulation(OQS_KEM_new(selected.c_str())));
}

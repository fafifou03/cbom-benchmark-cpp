static void a040_l08(void) {
    std::function<std::string()> resolve = [] { return "SecP384r1MLKEM1024"; };
    auto selected = resolve();
    REQUIRE(negotiate(selected.c_str()));
}

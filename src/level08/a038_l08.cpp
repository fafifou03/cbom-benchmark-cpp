static void a038_l08(void) {
    std::function<std::string()> resolve = [] { return "X25519MLKEM768"; };
    auto selected = resolve();
    REQUIRE(negotiate(selected.c_str()));
}

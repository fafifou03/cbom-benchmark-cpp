static void a039_l08(void) {
    std::function<std::string()> resolve = [] { return "SecP256r1MLKEM768"; };
    auto selected = resolve();
    REQUIRE(negotiate(selected.c_str()));
}

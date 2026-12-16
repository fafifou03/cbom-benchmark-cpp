static void a011_l08(void) {
    std::function<std::string()> resolve = [] { return "SHA256"; };
    auto selected = resolve();
    REQUIRE(authenticate(selected.c_str()));
}

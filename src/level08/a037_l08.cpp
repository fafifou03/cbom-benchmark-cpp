static void a037_l08(void) {
    std::function<std::string()> resolve = [] { return "Falcon-512"; };
    auto selected = resolve();
    REQUIRE(sign_and_verify(OQS_SIG_new(selected.c_str())));
}

static void a028_l08(void) {
    std::function<std::string()> resolve = [] { return "ML-KEM-512"; };
    auto selected = resolve();
    REQUIRE(encapsulation(OQS_KEM_new(selected.c_str())));
}

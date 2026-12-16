static void a029_l08(void) {
    std::function<std::string()> resolve = [] { return "ML-KEM-768"; };
    auto selected = resolve();
    REQUIRE(encapsulation(OQS_KEM_new(selected.c_str())));
}

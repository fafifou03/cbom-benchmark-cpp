static void a030_l08(void) {
    std::function<std::string()> resolve = [] { return "ML-KEM-1024"; };
    auto selected = resolve();
    REQUIRE(encapsulation(OQS_KEM_new(selected.c_str())));
}

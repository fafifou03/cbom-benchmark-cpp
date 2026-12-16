static void a036_l08(void) {
    std::function<std::string()> resolve = [] { return "HQC-128"; };
    auto selected = resolve();
    REQUIRE(encapsulation(OQS_KEM_new(selected.c_str())));
}

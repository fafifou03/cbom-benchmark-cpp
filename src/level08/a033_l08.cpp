static void a033_l08(void) {
    std::function<std::string()> resolve = [] { return "ML-DSA-87"; };
    auto selected = resolve();
    REQUIRE(sign_and_verify(OQS_SIG_new(selected.c_str())));
}

static void a034_l08(void) {
    std::function<std::string()> resolve = [] { return "SLH_DSA_PURE_SHA2_128S"; };
    auto selected = resolve();
    REQUIRE(sign_and_verify(OQS_SIG_new(selected.c_str())));
}

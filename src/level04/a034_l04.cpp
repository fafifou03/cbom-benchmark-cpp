static void a034_l04(void) {
    const std::map<int, std::string> registry{{1, "SLH_DSA_PURE_SHA2_128S"}};
    REQUIRE(sign_and_verify(OQS_SIG_new(registry.at(1).c_str())));
}

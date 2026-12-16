static void a031_l04(void) {
    const std::map<int, std::string> registry{{1, "ML-DSA-44"}};
    REQUIRE(sign_and_verify(OQS_SIG_new(registry.at(1).c_str())));
}

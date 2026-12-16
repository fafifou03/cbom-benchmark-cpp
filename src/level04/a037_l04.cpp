static void a037_l04(void) {
    const std::map<int, std::string> registry{{1, "Falcon-512"}};
    REQUIRE(sign_and_verify(OQS_SIG_new(registry.at(1).c_str())));
}

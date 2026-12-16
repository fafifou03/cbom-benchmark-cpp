static void a028_l04(void) {
    const std::map<int, std::string> registry{{1, "ML-KEM-512"}};
    REQUIRE(encapsulation(OQS_KEM_new(registry.at(1).c_str())));
}

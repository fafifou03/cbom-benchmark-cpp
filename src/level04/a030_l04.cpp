static void a030_l04(void) {
    const std::map<int, std::string> registry{{1, "ML-KEM-1024"}};
    REQUIRE(encapsulation(OQS_KEM_new(registry.at(1).c_str())));
}

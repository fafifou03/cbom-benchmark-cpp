static void a036_l04(void) {
    const std::map<int, std::string> registry{{1, "HQC-128"}};
    REQUIRE(encapsulation(OQS_KEM_new(registry.at(1).c_str())));
}

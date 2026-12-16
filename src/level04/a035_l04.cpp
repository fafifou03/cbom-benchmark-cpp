static void a035_l04(void) {
    const std::map<int, std::string> registry{{1, "FrodoKEM-640-AES"}};
    REQUIRE(encapsulation(OQS_KEM_new(registry.at(1).c_str())));
}

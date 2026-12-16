static void a011_l04(void) {
    const std::map<int, std::string> registry{{1, "SHA256"}};
    REQUIRE(authenticate(registry.at(1).c_str()));
}

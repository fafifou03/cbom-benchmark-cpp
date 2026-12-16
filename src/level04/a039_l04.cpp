static void a039_l04(void) {
    const std::map<int, std::string> registry{{1, "SecP256r1MLKEM768"}};
    REQUIRE(negotiate(registry.at(1).c_str()));
}

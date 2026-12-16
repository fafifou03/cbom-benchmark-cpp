static void a038_l04(void) {
    const std::map<int, std::string> registry{{1, "X25519MLKEM768"}};
    REQUIRE(negotiate(registry.at(1).c_str()));
}

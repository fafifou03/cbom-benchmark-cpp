static void a040_l04(void) {
    const std::map<int, std::string> registry{{1, "SecP384r1MLKEM1024"}};
    REQUIRE(negotiate(registry.at(1).c_str()));
}

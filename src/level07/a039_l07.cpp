static void a039_l07(void) {
    std::ifstream in("config/a039_l07.txt");
    std::string selected;
    REQUIRE(in >> selected);
    REQUIRE(negotiate(selected.c_str()));
}

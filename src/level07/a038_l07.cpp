static void a038_l07(void) {
    std::ifstream in("config/a038_l07.txt");
    std::string selected;
    REQUIRE(in >> selected);
    REQUIRE(negotiate(selected.c_str()));
}

static void a011_l07(void) {
    std::ifstream in("config/a011_l07.txt");
    std::string selected;
    REQUIRE(in >> selected);
    REQUIRE(authenticate(selected.c_str()));
}

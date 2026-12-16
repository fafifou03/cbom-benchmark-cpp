static void a035_l07(void) {
    std::ifstream in("config/a035_l07.txt");
    std::string selected;
    REQUIRE(in >> selected);
    REQUIRE(encapsulation(OQS_KEM_new(selected.c_str())));
}

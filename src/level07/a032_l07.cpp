static void a032_l07(void) {
    std::ifstream in("config/a032_l07.txt");
    std::string selected;
    REQUIRE(in >> selected);
    REQUIRE(sign_and_verify(OQS_SIG_new(selected.c_str())));
}

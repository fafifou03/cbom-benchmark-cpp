static void a015_l07(void) {
    std::ifstream in("config/a015_l07.txt");
    std::string selected;
    REQUIRE(in >> selected);
    REQUIRE(signature(EVP_PKEY_Q_keygen(NULL, NULL, selected.c_str()), "SM3", 0, 1));
}

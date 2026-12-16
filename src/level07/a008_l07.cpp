static void a008_l07(void) {
    std::ifstream in("config/a008_l07.txt");
    std::string selected;
    REQUIRE(in >> selected);
    REQUIRE(signature(EVP_PKEY_Q_keygen(NULL, NULL, selected.c_str()), NULL, 0, 0));
}

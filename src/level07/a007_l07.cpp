static void a007_l07(void) {
    std::ifstream in("config/a007_l07.txt");
    std::string selected;
    REQUIRE(in >> selected);
    REQUIRE(exchange(EVP_PKEY_Q_keygen(NULL, NULL, selected.c_str()),
                     EVP_PKEY_Q_keygen(NULL, NULL, selected.c_str()), 32));
}

static void a006_l07(void) {
    std::ifstream in("config/a006_l07.txt");
    std::string selected;
    REQUIRE(in >> selected);
    REQUIRE(exchange(EVP_PKEY_Q_keygen(NULL, NULL, "EC", selected.c_str()),
                     EVP_PKEY_Q_keygen(NULL, NULL, "EC", selected.c_str()), 48));
}

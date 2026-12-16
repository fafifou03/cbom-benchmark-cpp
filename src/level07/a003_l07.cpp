static void a003_l07(void) {
    std::ifstream in("config/a003_l07.txt");
    std::string selected;
    REQUIRE(in >> selected);
    REQUIRE(transport(EVP_PKEY_Q_keygen(NULL, NULL, selected.c_str(), (size_t)2048)));
}

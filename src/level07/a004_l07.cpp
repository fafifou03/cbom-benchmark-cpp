static void a004_l07(void) {
    std::ifstream in("config/a004_l07.txt");
    std::string selected;
    REQUIRE(in >> selected);
    REQUIRE(
        signature(EVP_PKEY_Q_keygen(NULL, NULL, selected.c_str(), (size_t)4096), "SHA256", 1, 0));
}

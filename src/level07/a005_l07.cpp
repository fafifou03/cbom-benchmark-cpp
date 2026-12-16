static void a005_l07(void) {
    std::ifstream in("config/a005_l07.txt");
    std::string selected;
    REQUIRE(in >> selected);
    REQUIRE(signature(EVP_PKEY_Q_keygen(NULL, NULL, "EC", selected.c_str()), "SHA256", 0, 0));
}

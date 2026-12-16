static void a034_l03(void) {
    std::string prefix = "SLH_DSA_PUR";
    std::string suffix = "E_SHA2_128S";
    auto selected = prefix + suffix;
    REQUIRE(sign_and_verify(OQS_SIG_new(selected.c_str())));
}

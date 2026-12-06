// STATUS: MATCH
// FUNCTION: 007a9510
struct ControllerDefaults {
    char pad_0[0xcdc];
    float tuning;
    char pad_1[0xcfc - 0xce0];
    unsigned char flag_a;
    char pad_2[0xcff - 0xcfd];
    unsigned char flag_b;
    void Init_ControllerDefaults();
};

void ControllerDefaults::Init_ControllerDefaults() {
    flag_a = 0;
    tuning = 0.3f;
    flag_b = 1;
}

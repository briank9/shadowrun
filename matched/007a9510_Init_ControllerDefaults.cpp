// STATUS: MATCH
// DOES: [Physics] Sets the byte at offset 0xcfc of the object to zero, sets the float at offset 0xcdc of the object to 0.3 and sets the byte at offset 0xcff of the object to 1.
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

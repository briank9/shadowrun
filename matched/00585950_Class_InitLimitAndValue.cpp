// STATUS: MATCH
extern const char g_kLimitName[];
struct Cls {
    char pad_0[0x10];
    int field_10;
    int pad_14;
    float field_18;
    void Finish(const char* name);
    void InitLimitAndValue(float v);
};

// FUNCTION: 00585950
void Cls::InitLimitAndValue(float v) {
    field_10 = 8;
    field_18 = v;
    Finish(g_kLimitName);
}

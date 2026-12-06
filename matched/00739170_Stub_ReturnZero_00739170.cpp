// STATUS: MATCH
struct Sub {
    char pad_0[0x9c];
    int field;
};

struct Holder {
    char flag;
    Sub* sub;
    int Stub_ReturnZero_00739170(void);
};

// FUNCTION: 00739170
int Holder::Stub_ReturnZero_00739170(void)
{
    if (flag != 0) return sub->field;
    return 0;
}

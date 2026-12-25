// STATUS: MATCH
// DOES: [Network] Returns the value at offset 0xa0 of the object behind the pointer at offset 4, or zero while the flag at offset 0 is clear.
struct Sub {
    char pad_0[0xa0];
    int field;
};

struct Holder {
    char flag;
    Sub* sub;
    int Getter_Field0xA0(void);
};

// FUNCTION: 00739190
int Holder::Getter_Field0xA0(void)
{
    if (flag != 0) return sub->field;
    return 0;
}

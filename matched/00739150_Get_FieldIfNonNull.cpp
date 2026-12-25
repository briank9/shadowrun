// STATUS: MATCH
// DOES: [Network] Returns the value at offset 0x98 of the object behind the pointer at offset 4, or zero while the flag at offset 0 is clear.
struct Sub {
    char pad_0[0x98];
    int field;
};

struct Holder {
    char flag;
    Sub* sub;
    int Get_FieldIfNonNull(void);
};

// FUNCTION: 00739150
int Holder::Get_FieldIfNonNull(void)
{
    if (flag != 0) return sub->field;
    return 0;
}

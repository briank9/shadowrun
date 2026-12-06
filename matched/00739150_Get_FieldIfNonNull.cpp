// STATUS: MATCH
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

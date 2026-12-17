// STATUS: MATCH
struct DwordHolder {
    char pad_0[4];
    int v_4;
    void FUN_00b7ffc2(int* out) const;
};

// FUNCTION: 00b7ffc2
void DwordHolder::FUN_00b7ffc2(int* out) const
{
    *out = v_4;
}

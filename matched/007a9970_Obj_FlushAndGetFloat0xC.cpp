// STATUS: MATCH
// DOES: [Animation] Returns the present value of a change over time (offset 0xc); works it out again first when the flag at offset 0 is set.
void Interp_LerpByRatio(void);

struct FloatObj {
    char flag;
    char pad_1[0xb];
    float field_c;
    float FlushAndGetFloat0xC(void);
};

// FUNCTION: 007a9970
float FloatObj::FlushAndGetFloat0xC(void)
{
    if (flag != 0) {
        Interp_LerpByRatio();
    }
    return field_c;
}

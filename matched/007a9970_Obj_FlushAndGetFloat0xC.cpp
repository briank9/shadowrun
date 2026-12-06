// STATUS: MATCH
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

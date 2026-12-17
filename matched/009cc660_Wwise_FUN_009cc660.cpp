// STATUS: MATCH (automatch: template ptrfld)
struct T {
    char pad_0[0x8c];
    float f_8c;
};

struct S {
    char pad_0[0x80];
    T* f_80;
    float Wwise_FUN_009cc660();
};

// FUNCTION: 009cc660
float S::Wwise_FUN_009cc660()
{
    return f_80->f_8c;
}

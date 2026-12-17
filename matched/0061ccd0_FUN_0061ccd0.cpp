// STATUS: MATCH (automatch: template getter2)
struct T;
struct S {
    char pad_0[0x8];
    T* f_8;
    int FUN_0061ccd0();
};
struct T {
    char pad_0[0x4];
    int f_4;
};

// FUNCTION: 0061ccd0
int S::FUN_0061ccd0()
{
    return f_8->f_4;
}

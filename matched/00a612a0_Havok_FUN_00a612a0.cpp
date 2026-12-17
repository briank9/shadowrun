// STATUS: MATCH (automatch: template getter2)
struct T;
struct S {
    T* f_0;
    int Havok_FUN_00a612a0();
};
struct T {
    char pad_0[0x4];
    int f_4;
};

// FUNCTION: 00a612a0
int S::Havok_FUN_00a612a0()
{
    return f_0->f_4;
}

// STATUS: MATCH (automatch: template getter2)
struct T;
struct S {
    char pad_0[0x20];
    T* f_20;
    int FUN_0061c9a0();
};
struct T {
    char pad_0[0x10];
    int f_10;
};

// FUNCTION: 0061c9a0
int S::FUN_0061c9a0()
{
    return f_20->f_10;
}

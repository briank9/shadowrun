// STATUS: MATCH (automatch: template getter2)
struct T;
struct S {
    char pad_0[0x10];
    T* f_10;
    int FUN_00661a50();
};
struct T {
    char pad_0[0xc];
    int f_c;
};

// FUNCTION: 00661a50
int S::FUN_00661a50()
{
    return f_10->f_c;
}

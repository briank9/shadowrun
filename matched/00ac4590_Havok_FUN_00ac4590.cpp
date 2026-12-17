// STATUS: MATCH
struct S {
    int f_0;
    char pad_4[8];
    int f_c;
    int FUN_00ac4590();
};

// FUNCTION: 00ac4590
int S::FUN_00ac4590()
{
    return f_c - f_0 - 0x10;
}

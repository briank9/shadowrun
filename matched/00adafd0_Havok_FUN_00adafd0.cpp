// STATUS: MATCH
struct S {
    char pad_0[0x1a];
    unsigned char f_1a;
    int FUN_00adafd0();
};

// FUNCTION: 00adafd0
int S::FUN_00adafd0()
{
    return *(int*)((char*)this + 4 + 4 * f_1a);
}

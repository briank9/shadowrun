// STATUS: MATCH
struct S {
    char pad_0[0x1c];
    unsigned short w;
};

// FUNCTION: 00abf8a0
int Havok_FUN_00abf8a0(S* s, int b)
{
    return s->w + b;
}

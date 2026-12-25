// STATUS: MATCH
// DOES: [Core] Returns the data of an entry of a pointer table; it begins 12 bytes later when the byte at offset 4 is set.
struct Ent {
    int pad_0;
    char* p_4;
};
struct S {
    Ent e[64];
    char* FUN_004be770(int i);
};

// FUNCTION: 004be770
char* S::FUN_004be770(int i)
{
    char* p = e[i].p_4;
    if (p[4] != 0)
        p += 0xc;
    return p;
}

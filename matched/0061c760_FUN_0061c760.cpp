// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x1a];
    short f_1a;
    void FUN_0061c760(short);
};

// FUNCTION: 0061c760
void S::FUN_0061c760(short a0)
{
    f_1a = a0;
}

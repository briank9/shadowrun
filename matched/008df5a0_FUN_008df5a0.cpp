// STATUS: MATCH
struct Inner {
    char pad_0[4];
    char* f_4;
};

struct S {
    char pad_0[4];
    Inner* f_4;
    char* FUN_008df5a0();
};

// FUNCTION: 008df5a0
char* S::FUN_008df5a0()
{
    return f_4->f_4 + 8;
}

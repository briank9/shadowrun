// STATUS: MATCH
struct S {
    char pad_0[0x24];
    int f_24;
    int FUN_0048b230();
};

// FUNCTION: 0048b230
int S::FUN_0048b230()
{
    return f_24 > 0;
}

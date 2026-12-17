// STATUS: MATCH (from scratch: thiscall indexed read of a pointer field)
struct S {
    char pad_0[0x24];
    int* f_24;
    int FUN_00562d50(int i);
};

// FUNCTION: 00562d50
int S::FUN_00562d50(int i)
{
    return f_24[i];
}

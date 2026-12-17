// STATUS: MATCH (from scratch: thiscall pointer-field index)
struct S {
    char pad_0[0x8];
    int* f_8;
    int FUN_0061dbd0(int i);
};

// FUNCTION: 0061dbd0
int S::FUN_0061dbd0(int i)
{
    return f_8[i];
}

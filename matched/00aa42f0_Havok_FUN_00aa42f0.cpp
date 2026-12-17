// STATUS: 75.0% wrong byte register: original loads the byte into cl and the out pointer into eax; ours uses al and ecx
struct S {
    char pad_0[0x40];
    char f_40;
    void Havok_FUN_00aa42f0(char* a0);
};

// FUNCTION: 00aa42f0
void S::Havok_FUN_00aa42f0(char* a0)
{
    *a0 = f_40;
}

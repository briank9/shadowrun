// STATUS: MATCH
// DOES: [Math] Copies a matrix with 6 x 6 values with rows and columns exchanged.
// NAME: hkMatrix6_SetTranspose
// Thiscall: Free(a) on this, then the same Free on three sub-objects: this+0x30 gets a+0x60, this+0x60 gets a+0x30,
// this+0x90 gets a+0x90 (all thiscall, one pointer arg, ret 4).
struct Pool7213c {
    int d;
    void Free(void* p);
};
struct Blk7213c : Pool7213c {
    char pad_0[0x30 - sizeof(Pool7213c)];
    Pool7213c a30;
    char pad_30[0x60 - 0x30 - sizeof(Pool7213c)];
    Pool7213c a60;
    char pad_60[0x90 - 0x60 - sizeof(Pool7213c)];
    Pool7213c a90;
    void Run(void* arg);
};
// FUNCTION: 00c216c0 ?Run@Blk7213c@@QAEXPAX@Z
void Blk7213c::Run(void* arg)
{
    char* a = (char*)arg;
    Pool7213c::Free(arg);
    a30.Free(a + 0x60);
    a60.Free(a + 0x30);
    a90.Free(a + 0x90);
}

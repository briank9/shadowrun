// STATUS: 27.9% original zero-register null test (xor ecx; cmp eax,ecx) and the shared jump to the second test are not reproduced
// stdcall factory (2 args, ret 8): p = Alloc(0xac); if (p) { p->+4 = 0; p->+8 (word) = 0; p->+0xa8 = 0; }
// if (p) { p->+0 = arg; *out = p; return 0; } return E_OUTOFMEMORY (0x8007000e).
struct Obj7213b {
    int f0;
    int f4;
    unsigned short w8;
    char pad_a[0xa8 - 0xa];
    int fa8;
};
void* __stdcall Alloc_427700(unsigned size);
// FUNCTION: 00b9d52e
long __stdcall Obj7213b_Create(int arg, Obj7213b** out)
{
    Obj7213b* p = (Obj7213b*)Alloc_427700(0xac);
    if (p) {
        p->f4 = 0;
        p->w8 = 0;
        p->fa8 = 0;
    } else {
        p = 0;
    }
    if (p) {
        p->f0 = arg;
        *out = p;
        return 0;
    }
    return 0x8007000e;
}

// STATUS: PARTIAL 97.0% (67/67b, only lea ecx vs edx on [edi+0x10])
// FUNCTION: 0x00a49f30
// FLAGS: /O2 /Gy
extern "C" int __stdcall Alloc_FreeSized(int total, int align);
struct hkThreadMemory {
    void* vf00(int a, int b, int align);
};
void* hkThreadMemory::vf00(int a, int b, int align) {
    int raw = Alloc_FreeSized(a + b + 16, align);
    unsigned int aligned = (raw + 15 + a) & ~(unsigned int)(a - 1);
    *(int*)(aligned - 0xc) = a + b;
    *(int*)(aligned - 8) = align;
    *(int*)(aligned - 0x10) = 0x2345656;
    *(unsigned int*)(aligned - 4) = aligned - raw;
    return (void*)aligned;
}

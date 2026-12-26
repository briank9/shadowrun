// STATUS: MATCH
// FUNCTION: 0x00a49f30
// FLAGS: /O2 /Gy
// DOES: [Memory] Gets a block that starts at a multiple of the given number; size, class and shift are kept in 16 bytes in front of it.
struct hkThreadMemory {
    int Alloc_FreeSized(int total, int align);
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

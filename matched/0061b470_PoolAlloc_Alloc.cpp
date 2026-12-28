// STATUS: MATCH
// DOES: [Memory] Takes a block out of the free lists of the thread, chosen from 17 sizes; an empty list is filled from the common memory first.
// NAME: hkThreadMemory_AllocateBySize_0061b470
// FUNCTION: 0061b470
extern "C" void __cdecl __debugbreak(void);
#pragma intrinsic(__debugbreak)

struct FreeNode {
    FreeNode* next;
};

struct Bin {
    FreeNode* head;
    int count;
};

struct PoolAlloc {
    char pad_0[0x38];
    Bin m_bins[17];

    void* allocNewBlock(int bin); // 0x00a49b60
    void* alloc(int size, int unused);
};

void* PoolAlloc::alloc(int size, int unused)
{
    int bin;
    if (size <= 0x8) bin = 1;
    else if (size <= 0x10) bin = 2;
    else if (size <= 0x20) bin = 3;
    else if (size <= 0x30) bin = 4;
    else if (size <= 0x40) bin = 5;
    else if (size <= 0x60) bin = 6;
    else if (size <= 0x80) bin = 7;
    else if (size <= 0xa0) bin = 8;
    else if (size <= 0xc0) bin = 9;
    else if (size <= 0x100) bin = 10;
    else if (size <= 0x140) bin = 11;
    else if (size <= 0x200) bin = 12;
    else if (size <= 0x400) bin = 13;
    else if (size <= 0x800) bin = 14;
    else if (size <= 0x1000) bin = 15;
    else if (size <= 0x2000) bin = 16;
    else {
        __debugbreak();
        bin = -1;
    }

    FreeNode* p = m_bins[bin].head;
    if (p) {
        m_bins[bin].count--;
        m_bins[bin].head = p->next;
        return p;
    }
    return allocNewBlock(bin);
}

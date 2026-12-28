// STATUS: MATCH
// DOES: [Memory] Gives a block back to the free lists of the thread: chooses one of the 17 sizes and passes blocks on to the common memory when the list is full.
// NAME: hkThreadMemory_FreeBySize_005046a0
// FUNCTION: 005046a0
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
    char pad_0[0x34];
    int m_maxCount;
    Bin m_bins[17];

    void freeExcess(int bin, int flag); // 0x00a49bd0
    void freeBlock(void* p, int size, int unused);
};

void PoolAlloc::freeBlock(void* p, int size, int unused)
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

    if (m_bins[bin].count >= m_maxCount) {
        freeExcess(bin, 0);
    }
    m_bins[bin].count++;
    FreeNode* node = (FreeNode*)p;
    node->next = m_bins[bin].head;
    m_bins[bin].head = node;
}

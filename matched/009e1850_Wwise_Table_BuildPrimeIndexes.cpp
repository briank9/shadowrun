// TARGET: 0x009e1850
// FUNCTION: 0x009e1850
// COMPILER: 1310
// FLAGS: /O2 /Oi /Gy
// NAME: Wwise::Table_BuildPrimeIndexes
// STATUS: 23.3% (initial Wwise cl 13.10 draft)

extern "C" {
    void* __cdecl memset(void* dst, int val, unsigned int count);
    int __cdecl Util_NextPrimeAtLeast(int n); // 0x9e1220
}
#pragma intrinsic(memset)

extern float g_primeFactors[6]; // 0x0110c818

struct Allocator {
    virtual void* Alloc(unsigned int size) = 0;
};

struct PrimeTable {
    unsigned int* base0;    // 0x00
    unsigned int* ptr1;     // 0x04
    unsigned int* ptr2;     // 0x08
    unsigned int* ptr3;     // 0x0c
    unsigned int* ptr4;     // 0x10
    unsigned int total;     // 0x14
    unsigned int* buf;      // 0x18
    unsigned int* bufEnd;   // 0x1c
    int diff0;              // 0x20
    int diff1;              // 0x24
    int diff2;              // 0x28
    int diff3;              // 0x2c
    int diff4;              // 0x30
    int curDiff;            // 0x34
    int ready;              // 0x38

    int BuildPrimeIndexes(Allocator* alloc, unsigned int count);
};

int PrimeTable::BuildPrimeIndexes(Allocator* alloc, unsigned int count) {
    int p[6];
    p[0] = 0;
    float fCount = (float)count;
    for (int i = 1; i < 6; i++) {
        p[i] = Util_NextPrimeAtLeast((int)(fCount * g_primeFactors[i]));
    }
    total = p[5];
    buf = (unsigned int*)alloc->Alloc(p[5] * 4);
    if (!buf) {
        return 2;
    }
    bufEnd = buf + total;
    memset(buf, 0, total * 4);
    base0 = buf;
    ptr1 = bufEnd - p[1];
    ptr2 = bufEnd - p[2];
    ptr3 = bufEnd - p[3];
    ptr4 = bufEnd - p[4];
    diff0 = p[1] - p[0];
    diff1 = p[2] - p[1];
    diff2 = p[3] - p[2];
    diff3 = p[4] - p[3];
    diff4 = p[5] - p[4];
    ready = 1;
    curDiff = diff0;
    return 1;
}

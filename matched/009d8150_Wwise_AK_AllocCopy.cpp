// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Copies the markers of a sound that lie in the present buffer into a new list, when the program wants to hear about them.
// NAME: Wwise::Source_CopyMarkers
// FUNCTION: 0x009d8150

extern int g_pool; // 0x1106f94
void* AkMalloc(int pool, unsigned int size); // 0x9d9090

struct SrcItem {
    unsigned int f0;
    unsigned int f4;
    unsigned int f8;
};

struct DstItem {
    unsigned int f0;
    unsigned int f4;
    SrcItem src; // +0x8, 12 bytes
};

struct Target {
    unsigned char pad0[6];
    unsigned short maxCount; // +6
    unsigned short pad8;
    unsigned short count;    // +0xa
    DstItem* items;          // +0xc
};

struct Owner {
    unsigned char pad0[0x22];
    unsigned char enabled; // +0x22
    void AK_AllocCopy(unsigned int numSrc, SrcItem* srcArr, unsigned int tag, Target* tgt, unsigned int base);
};

void Owner::AK_AllocCopy(unsigned int numSrc, SrcItem* srcArr, unsigned int tag, Target* tgt, unsigned int base) {
    if (!srcArr || !enabled) {
        return;
    }
    tgt->items = 0;
    tgt->count = 0;
    for (unsigned int i = 0; i < numSrc; ++i) {
        if (srcArr[i].f4 >= base && srcArr[i].f4 < base + tgt->maxCount) {
            tgt->count++;
        }
    }
    if (tgt->count != 0) {
        DstItem* dst = tgt->items = (DstItem*)AkMalloc(g_pool, (unsigned int)tgt->count * 0x14);
        for (unsigned int i = 0; i < numSrc; ++i) {
            if (srcArr[i].f4 >= base && srcArr[i].f4 < base + tgt->maxCount) {
                dst->f0 = tag;
                dst->f4 = srcArr[i].f4 - base;
                dst->src = srcArr[i];
                ++dst;
            }
        }
    }
}

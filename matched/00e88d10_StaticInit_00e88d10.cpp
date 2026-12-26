// STATUS: MATCH (gen_clusters: G28)
// DOES: [Startup] Sets the memory number at 01279690 that is handed over with requests for memory: library 6 (DirectX), number 3. No function of the game names it.
// NAME: MemoryNumber_Init_01279690
// Static bitfield id (gen_bitfield_init shape) with the bits 24-27 increment in BOTH branches of the top-bit test:
// `if (top) f24++; else f24++;` keeps the two copies.
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct Id {
    union {
        unsigned int raw;
        struct { unsigned int lo : 24; unsigned int f24 : 4; unsigned int f28 : 4; };
    };
    __forceinline Id()
    {
        raw = (raw & 0xffff7003) | 0x7003;
        _ReadWriteBarrier();
        ((unsigned char*)this)[2] = 0x6;
        ((unsigned char*)this)[3] = 0xbb;
        if ((raw & 0x80000000) == 0x80000000) f24++; else f24++;
    }
};

// FUNCTION: 00e88d10
Id g_StaticInit_00e88d10;

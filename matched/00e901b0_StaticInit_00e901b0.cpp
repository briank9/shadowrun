// STATUS: MATCH (gen_clusters: G28)
// DOES: [Startup] Sets the memory number at 01279f30 that is handed over with requests for memory: library 9 (Havok), number 3. Used by 2 functions.
// NAME: MemoryNumber_Init_01279f30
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
        ((unsigned char*)this)[2] = 0x9;
        ((unsigned char*)this)[3] = 0x25;
        if ((raw & 0x80000000) == 0x80000000) f24++; else f24++;
    }
};

// FUNCTION: 00e901b0
Id g_StaticInit_00e901b0;

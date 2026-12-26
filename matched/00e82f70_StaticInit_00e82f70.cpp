// STATUS: MATCH (gen_clusters: G28)
// DOES: [Startup] Sets the memory number at 0127690c that is handed over with requests for memory: library 21 (FasaAnim), number 1. Used by 5 functions, for example FasaAnim::ChannelData::Allocate and FasaAnim::ChannelData::AllocateLike.
// NAME: MemoryNumber_Init_0127690c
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
        raw = (raw & 0xffff7001) | 0x7001;
        _ReadWriteBarrier();
        ((unsigned char*)this)[2] = 0x15;
        ((unsigned char*)this)[3] = 0x26;
        if ((raw & 0x80000000) == 0x80000000) f24++; else f24++;
    }
};

// FUNCTION: 00e82f70
Id g_StaticInit_00e82f70;

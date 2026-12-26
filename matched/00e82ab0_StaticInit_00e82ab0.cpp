// STATUS: MATCH (gen_clusters: D01)
// DOES: [Startup] Sets the memory number at 012768f4 that is handed over with requests for memory: library 4 (Connect), number 2. Used by 8 functions.
// NAME: MemoryNumber_Init_012768f4
// Static bitfield id initialised by an inlined ctor: low 16 bits by AND/OR, bytes +2/+3 stored as bytes.
// _ReadWriteBarrier keeps the RMW store (plain cl drops it as dead); byte 3 has no top bit, so no f24++ step.
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct Id {
    unsigned int raw;
    __forceinline Id()
    {
        raw = (raw & 0xffff7002) | 0x7002;
        _ReadWriteBarrier();
        ((unsigned char*)this)[2] = 0x4;
        ((unsigned char*)this)[3] = 0x20;
    }
};

// FUNCTION: 00e82ab0
Id g_StaticInit_00e82ab0;

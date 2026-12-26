// STATUS: MATCH (gen_clusters: D01)
// DOES: [Startup] Sets the memory number at 011e86d8 that is handed over with requests for memory: library 0 (none, the common game heap), number 0. It stands for most small objects and arrays of the game. Used by 6129 functions.
// NAME: MemoryNumber_Init_011e86d8
// Static bitfield id initialised by an inlined ctor: low 16 bits by AND/OR, bytes +2/+3 stored as bytes.
// _ReadWriteBarrier keeps the RMW store (plain cl drops it as dead); byte 3 has no top bit, so no f24++ step.
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct Id {
    unsigned int raw;
    __forceinline Id()
    {
        raw = (raw & 0xffff7000) | 0x7000;
        _ReadWriteBarrier();
        ((unsigned char*)this)[2] = 0x0;
        ((unsigned char*)this)[3] = 0x20;
    }
};

// FUNCTION: 00e80f70
Id g_StaticInit_00e80f70;

// STATUS: MATCH (gen_clusters: D01)
// DOES: [Startup] Sets the memory number at 012768f0 that is handed over with requests for memory: library 4 (Connect), number 1. Used by 617 functions, for example Connect::TestNode_InitClassData and Connect::Node_InitClassData.
// NAME: MemoryNumber_Init_012768f0
// Static bitfield id initialised by an inlined ctor: low 16 bits by AND/OR, bytes +2/+3 stored as bytes.
// _ReadWriteBarrier keeps the RMW store (plain cl drops it as dead); byte 3 has no top bit, so no f24++ step.
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct Id {
    unsigned int raw;
    __forceinline Id()
    {
        raw = (raw & 0xffff7001) | 0x7001;
        _ReadWriteBarrier();
        ((unsigned char*)this)[2] = 0x4;
        ((unsigned char*)this)[3] = 0x20;
    }
};

// FUNCTION: 00e82a80
Id g_StaticInit_00e82a80;

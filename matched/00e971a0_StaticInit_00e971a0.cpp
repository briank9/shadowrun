// STATUS: MATCH (gen_clusters: D01)
// DOES: [Startup] Sets the memory number at 01942e58 that is handed over with requests for memory: library 17 (sr), number 7. Used by 3 functions, for example sr::DSManager::StartService and sr::DSManager::Shutdown.
// NAME: MemoryNumber_Init_01942e58
// Static bitfield id initialised by an inlined ctor: low 16 bits by AND/OR, bytes +2/+3 stored as bytes.
// _ReadWriteBarrier keeps the RMW store (plain cl drops it as dead); byte 3 has no top bit, so no f24++ step.
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct Id {
    unsigned int raw;
    __forceinline Id()
    {
        raw = (raw & 0xffff7007) | 0x7007;
        _ReadWriteBarrier();
        ((unsigned char*)this)[2] = 0x11;
        ((unsigned char*)this)[3] = 0x20;
    }
};

// FUNCTION: 00e971a0
Id g_StaticInit_00e971a0;

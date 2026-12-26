// STATUS: MATCH (gen_clusters: D01)
// DOES: [Startup] Sets the memory number at 01279914 that is handed over with requests for memory: library 7 (Elemental), number 4. Used by 43 functions, for example sr::srLightManager::SetMaskTexture and sr::srLightManager::SetLightmapTexture.
// NAME: MemoryNumber_Init_01279914
// Static bitfield id initialised by an inlined ctor: low 16 bits by AND/OR, bytes +2/+3 stored as bytes.
// _ReadWriteBarrier keeps the RMW store (plain cl drops it as dead); byte 3 has no top bit, so no f24++ step.
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct Id {
    unsigned int raw;
    __forceinline Id()
    {
        raw = (raw & 0xffff7004) | 0x7004;
        _ReadWriteBarrier();
        ((unsigned char*)this)[2] = 0x7;
        ((unsigned char*)this)[3] = 0x20;
    }
};

// FUNCTION: 00e89b40
Id g_StaticInit_00e89b40;

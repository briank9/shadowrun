// STATUS: MATCH (gen_clusters: D01)
// DOES: [Startup] Sets the memory number at 0195a284 that is handed over with requests for memory: library 17 (sr), number 3. Used by 3 functions, for example sr::WeaponUpdate::Read and sr::WeaponUpdate::AddShot.
// NAME: MemoryNumber_Init_0195a284
// Static bitfield id initialised by an inlined ctor: low 16 bits by AND/OR, bytes +2/+3 stored as bytes.
// _ReadWriteBarrier keeps the RMW store (plain cl drops it as dead); byte 3 has no top bit, so no f24++ step.
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct Id {
    unsigned int raw;
    __forceinline Id()
    {
        raw = (raw & 0xffff7003) | 0x7003;
        _ReadWriteBarrier();
        ((unsigned char*)this)[2] = 0x11;
        ((unsigned char*)this)[3] = 0x20;
    }
};

// FUNCTION: 00ea7830
Id g_StaticInit_00ea7830;

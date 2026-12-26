// STATUS: MATCH (gen_clusters: D01)
// DOES: [Startup] Sets the memory number at 01279910 that is handed over with requests for memory: library 7 (Elemental), number 0. Used by 18 functions, for example Elemental::Camera::RegisterClass and Elemental::BaseTexture::~BaseTexture.
// NAME: MemoryNumber_Init_01279910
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
        ((unsigned char*)this)[2] = 0x7;
        ((unsigned char*)this)[3] = 0x20;
    }
};

// FUNCTION: 00e89b10
Id g_StaticInit_00e89b10;

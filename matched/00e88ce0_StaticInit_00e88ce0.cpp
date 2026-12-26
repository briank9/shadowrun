// STATUS: MATCH (gen_clusters: D01)
// DOES: [Startup] Sets the memory number at 0127968c that is handed over with requests for memory: library 6 (DirectX), number 1. Used by 29 functions, for example DirectX::Rasterizer::Rasterizer and DirectX::Rasterizer::GetDynamicVertexBuffer.
// NAME: MemoryNumber_Init_0127968c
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
        ((unsigned char*)this)[2] = 0x6;
        ((unsigned char*)this)[3] = 0x20;
    }
};

// FUNCTION: 00e88ce0
Id g_StaticInit_00e88ce0;

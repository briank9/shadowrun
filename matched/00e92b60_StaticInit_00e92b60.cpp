// STATUS: MATCH (gen_clusters: D01)
// DOES: [Startup] Sets the memory number at 01941a28 that is handed over with requests for memory: library 11 (PixelStorm), number 115. Used by 8 functions, for example PixelStorm::Function::Create and PixelStorm::ColorFunction::Create.
// NAME: MemoryNumber_Init_01941a28
// Static bitfield id initialised by an inlined ctor: low 16 bits by AND/OR, bytes +2/+3 stored as bytes.
// _ReadWriteBarrier keeps the RMW store (plain cl drops it as dead); byte 3 has no top bit, so no f24++ step.
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct Id {
    unsigned int raw;
    __forceinline Id()
    {
        raw = (raw & 0xffff6073) | 0x6073;
        _ReadWriteBarrier();
        ((unsigned char*)this)[2] = 0xb;
        ((unsigned char*)this)[3] = 0x20;
    }
};

// FUNCTION: 00e92b60
Id g_StaticInit_00e92b60;

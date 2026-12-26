// STATUS: MATCH (gen_clusters: D01)
// DOES: [Startup] Sets the memory number at 012764ac that is handed over with requests for memory: library 5 (IO), number 3. Used by 2 functions, for example IO::Request::Create and IO::CachableRequest::Create.
// NAME: MemoryNumber_Init_012764ac
// Static bitfield id initialised by an inlined ctor: low 16 bits by AND/OR, bytes +2/+3 stored as bytes.
// _ReadWriteBarrier keeps the RMW store (plain cl drops it as dead); byte 3 has no top bit, so no f24++ step.
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct Id {
    unsigned int raw;
    __forceinline Id()
    {
        raw = (raw & 0xffff6003) | 0x6003;
        _ReadWriteBarrier();
        ((unsigned char*)this)[2] = 0x5;
        ((unsigned char*)this)[3] = 0x20;
    }
};

// FUNCTION: 00e82700
Id g_StaticInit_00e82700;

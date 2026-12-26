// STATUS: MATCH (gen_clusters: D01)
// DOES: [Startup] Sets the memory number at 01279918 that is handed over with requests for memory: library 7 (Elemental), number 5. Used by 49 functions, for example ParameterScope::BuildSortedIndex and Elemental::Snapshot::CreateBuckets.
// NAME: MemoryNumber_Init_01279918
// Static bitfield id initialised by an inlined ctor: low 16 bits by AND/OR, bytes +2/+3 stored as bytes.
// _ReadWriteBarrier keeps the RMW store (plain cl drops it as dead); byte 3 has no top bit, so no f24++ step.
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct Id {
    unsigned int raw;
    __forceinline Id()
    {
        raw = (raw & 0xffff7005) | 0x7005;
        _ReadWriteBarrier();
        ((unsigned char*)this)[2] = 0x7;
        ((unsigned char*)this)[3] = 0x20;
    }
};

// FUNCTION: 00e89b70
Id g_StaticInit_00e89b70;

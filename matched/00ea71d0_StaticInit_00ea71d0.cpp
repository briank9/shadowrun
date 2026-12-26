// STATUS: MATCH (gen_bitfield_init: bitfield id ctor, _ReadWriteBarrier keeps the low-16 store)
// DOES: [Startup] Sets the memory number at 0118f424 that is handed over with requests for memory: library 2 (texts, as far as the users show), number 2. It stands for shared texts with one byte per character. Used by 10 functions. The same start-up code is in 874 files, one for each source file that knows the number.
// NAME: MemoryNumber_Init_0118f424_00ea71d0
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct Id {
    union {
        unsigned int raw;
        struct { unsigned int lo : 24; unsigned int f24 : 4; unsigned int f28 : 4; };
    };
    __forceinline Id()
    {
        raw = (raw & 0xffff7002) | 0x7002;
        _ReadWriteBarrier();
        ((unsigned char*)this)[2] = 0x2;
        ((unsigned char*)this)[3] = 0x21;
        if ((raw & 0x80000000) == 0x80000000) f24++;
    }
};

// FUNCTION: 00ea71d0
Id g_StaticInit_00ea71d0;

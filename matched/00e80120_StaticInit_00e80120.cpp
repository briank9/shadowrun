// STATUS: MATCH (gen_bitfield_init: bitfield id ctor, _ReadWriteBarrier keeps the low-16 store)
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

// FUNCTION: 00e80120
Id g_StaticInit_00e80120;

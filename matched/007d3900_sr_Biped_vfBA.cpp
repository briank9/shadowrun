// STATUS: 85.7% partial (COMPILER 1310; was 57.1% with VS2005)
// COMPILER: 1310
void __stdcall Ordinal_5021(unsigned, unsigned, unsigned);

struct EncodedFloat {
    unsigned key;
    bool secure;
    char pad_5[7];
    unsigned a;
    unsigned b;
    unsigned masked;

    void Set(float value)
    {
        union { float f; unsigned u; } bits;
        bits.f = value;
        unsigned v = *(volatile unsigned*)&bits.u;
        if (secure)
            Ordinal_5021(a, b, v);
        else
            masked = (~key & v) | (~v & key);
    }
};

namespace sr {
struct Biped {
    char pad_0[0x928];
    EncodedFloat field;
    void vfBA(float value);
};

// FUNCTION: 007d3900
void Biped::vfBA(float value)
{
    field.Set(value);
}
}

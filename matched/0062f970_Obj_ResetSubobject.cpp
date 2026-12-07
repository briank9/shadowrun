// STATUS: MATCH
void __stdcall Bitstream_WriteBits(void* p, int bits);

struct Class {
    char pad_0[0x44];
};

// FUNCTION: 0062f970
void __stdcall Class_ResetSubobject(Class* p)
{
    Bitstream_WriteBits((char*)p + 0x44, 5);
}

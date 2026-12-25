// STATUS: MATCH
// DOES: [Network] Writes or reads the 5-bit number of a network identifier (offset 0x44).
void __stdcall Bitstream_WriteBits(void* p, int bits);

struct Class {
    char pad_0[0x44];
};

// FUNCTION: 0062f970
void __stdcall Class_ResetSubobject(Class* p)
{
    Bitstream_WriteBits((char*)p + 0x44, 5);
}

// STATUS: MATCH
void __stdcall BitStream_ReadBitsChecked(void* dst, int nbits);

// FUNCTION: 008cf170
void __stdcall Bitstream_ReadU32Checked(int a, unsigned* out)
{
    unsigned v = 0xffffffff;
    BitStream_ReadBitsChecked(&v, 0x20);
    *out = v;
}

// STATUS: MATCH (automatch: twin of 00881570)
void __stdcall BitStream_ReadBitsChecked(void* dst, int nbits);

// FUNCTION: 00946c80
void __stdcall FUN_00946c80(int a, unsigned* out)
{
    unsigned v = 0;
    BitStream_ReadBitsChecked(&v, 0x20);
    *out = v;
}

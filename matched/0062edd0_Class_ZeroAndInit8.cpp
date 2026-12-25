// STATUS: MATCH
// DOES: [Network] Reads an 8-bit number from a network message.
void __stdcall BitStream_ReadBitsChecked(unsigned int* p, int n);
// FUNCTION: 0062edd0
void __stdcall Class_ZeroAndInit8(unsigned int* p)
{
    *p = 0;
    BitStream_ReadBitsChecked(p, 8);
}

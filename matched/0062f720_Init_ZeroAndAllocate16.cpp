// STATUS: MATCH
// DOES: [Network] Reads a 16-bit number from a network message.
void __stdcall BitStream_ReadBitsChecked(unsigned int* p, int n);
// FUNCTION: 0062f720
void __stdcall Obj_ZeroAndInitDword(unsigned int* p)
{
    *p = 0;
    BitStream_ReadBitsChecked(p, 16);
}

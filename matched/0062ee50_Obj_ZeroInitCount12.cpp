// STATUS: MATCH
// NAME: Netlib::Bitstream::ReadBits12
// DOES: [Network] Reads a number of 12 bits from a message.
void __stdcall BitStream_ReadBitsChecked(unsigned int* p, int n);
// FUNCTION: 0062ee50
void __stdcall Obj_ZeroInitCount12(unsigned int* p)
{
    *p = 0;
    BitStream_ReadBitsChecked(p, 12);
}

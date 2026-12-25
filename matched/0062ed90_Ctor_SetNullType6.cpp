// STATUS: MATCH
// NAME: Netlib::Bitstream::ReadBits6
// DOES: [Network] Reads a number of 6 bits from a message.
void __stdcall BitStream_ReadBitsChecked(unsigned int* p, int n);
// FUNCTION: 0062ed90
void __stdcall Ctor_SetNullType6(unsigned int* p)
{
    *p = 0;
    BitStream_ReadBitsChecked(p, 6);
}

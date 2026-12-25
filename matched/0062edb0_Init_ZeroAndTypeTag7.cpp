// STATUS: MATCH
// NAME: Netlib::Bitstream::ReadBits7
// DOES: [Network] Reads a number of 7 bits from a message.
void __stdcall BitStream_ReadBitsChecked(unsigned int* p, int n);
// FUNCTION: 0062edb0
void __stdcall Init_ZeroAndTypeTag7(unsigned int* p)
{
    *p = 0;
    BitStream_ReadBitsChecked(p, 7);
}

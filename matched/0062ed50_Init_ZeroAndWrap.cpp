// STATUS: MATCH
// NAME: Netlib::Bitstream::ReadBits4
// DOES: [Network] Reads a number of 4 bits from a message.
void __stdcall BitStream_ReadBitsChecked(unsigned int* p, int n);
// FUNCTION: 0062ed50
void __stdcall Init_ZeroAndWrap(unsigned int* p)
{
    *p = 0;
    BitStream_ReadBitsChecked(p, 4);
}

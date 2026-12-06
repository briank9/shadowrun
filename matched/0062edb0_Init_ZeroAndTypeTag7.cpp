// STATUS: MATCH
void __stdcall BitStream_ReadBitsChecked(unsigned int* p, int n);
// FUNCTION: 0062edb0
void __stdcall Init_ZeroAndTypeTag7(unsigned int* p)
{
    *p = 0;
    BitStream_ReadBitsChecked(p, 7);
}

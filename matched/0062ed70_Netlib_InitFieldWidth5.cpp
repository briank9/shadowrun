// STATUS: MATCH
void __stdcall BitStream_ReadBitsChecked(unsigned int* p, int n);
// FUNCTION: 0062ed70
void __stdcall Netlib_InitFieldWidth5(unsigned int* p)
{
    *p = 0;
    BitStream_ReadBitsChecked(p, 5);
}

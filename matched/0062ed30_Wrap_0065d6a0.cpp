// STATUS: MATCH
void __stdcall BitStream_ReadBitsChecked(unsigned int* p, int n);
// FUNCTION: 0062ed30
void __stdcall Wrap_0065d6a0(unsigned int* p)
{
    *p = 0;
    BitStream_ReadBitsChecked(p, 3);
}

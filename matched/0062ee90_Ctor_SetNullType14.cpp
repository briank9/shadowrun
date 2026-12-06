// STATUS: MATCH
void __stdcall BitStream_ReadBitsChecked(unsigned int* p, int n);
// FUNCTION: 0062ee90
void __stdcall Ctor_SetNullType14(unsigned int* p)
{
    *p = 0;
    BitStream_ReadBitsChecked(p, 14);
}

// STATUS: MATCH
void __stdcall BitStream_ReadBitsChecked(unsigned int* p, int n);
// FUNCTION: 0062ed10
void __stdcall Obj_InitZeroAndCall(unsigned int* p)
{
    *p = 0;
    BitStream_ReadBitsChecked(p, 2);
}

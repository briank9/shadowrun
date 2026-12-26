// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Clears the value behind the argument, the value at +0x04 of the argument and the value at +0x08 of the argument; used by Obj_AllocParallelArrays and 3 more functions.
// FUNCTION: 00b973e2
void __stdcall Struct_ZeroThreeDwords(int* p)
{
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
}

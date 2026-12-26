// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Clears the value behind the argument, the value at +0x04 of the argument and the value at +0x08 of the argument; used by Variant_CopyToByType and 1 more function.
// FUNCTION: 00b9f992
void __stdcall Struct_ZeroThreeDwords(int* p)
{
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
}

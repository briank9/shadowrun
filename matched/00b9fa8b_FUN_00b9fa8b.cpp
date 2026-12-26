// STATUS: MATCH
// DOES: [UI] Returns the value at +0x04 of the argument; used by Variant_CopyToByType and 1 more function.
// NAME: Xui_Get_Computed_00b9fa8b
// FUNCTION: 00b9fa8b
int __stdcall FUN_00b9fa8b(char* p)
{
    return *(int*)(p + 4);
}

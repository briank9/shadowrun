// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Clears the value behind the argument and returns 0.
// NAME: Xui_Obj_Clear_00b7635b
// Zeroes the int at *out and returns 0 (stdcall, ret 4).
// FUNCTION: 00b7635b
int __stdcall FUN_00b7635b(int* out)
{
    *out = 0;
    return 0;
}

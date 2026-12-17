// STATUS: MATCH
// FLAGS: /O1 /Gy
// Zeroes the int at *out and returns 0 (stdcall, ret 4).
// FUNCTION: 00b7635b
int __stdcall FUN_00b7635b(int* out)
{
    *out = 0;
    return 0;
}

// STATUS: MATCH
// DOES: [Physics] Calls 00b409c0 with the second argument plus 48, the first argument and the second argument.
// NAME: Call_00b409c0_00b40d80
void __cdecl helper_00b40d80(char* p, int a, int b);

// FUNCTION: 00b40d80
void __cdecl hk_00b40d80(int a, int b)
{
    helper_00b40d80((char*)b + 0x30, a, b);
}

// STATUS: MATCH
// DOES: [Core] Passes an error on to the common error handling of the C library, with the security value at 0x1106d90.
// FLAGS: /O1 /Gy
extern char g_c989998_str;
extern char g_c989998_obj;
void __cdecl F989998(int a, int b, int c, int d, int e, int f);

// FUNCTION: 00989998
void __cdecl FUN_00989998(int p1, int p2, int p3, int p4)
{
    F989998((int)&g_c989998_obj, (int)&g_c989998_str, p1, p2, p3, p4);
}

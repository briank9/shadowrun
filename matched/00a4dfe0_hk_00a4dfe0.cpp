// STATUS: MATCH
// DOES: [Core] If the third argument is not zero, calls the system or library function strncpy; used by hkClassMember::getTypeName and 2 more functions.
extern void (__cdecl* g_fn_00a4dfe0)(int a, int b, int c);

// FUNCTION: 00a4dfe0
void __cdecl hk_00a4dfe0(int a, int b, int c)
{
    if (c != 0)
        g_fn_00a4dfe0(a, b, c);
}

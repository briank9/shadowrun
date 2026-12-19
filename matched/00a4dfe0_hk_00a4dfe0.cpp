// STATUS: MATCH
extern void (__cdecl* g_fn_00a4dfe0)(int a, int b, int c);

// FUNCTION: 00a4dfe0
void __cdecl hk_00a4dfe0(int a, int b, int c)
{
    if (c != 0)
        g_fn_00a4dfe0(a, b, c);
}

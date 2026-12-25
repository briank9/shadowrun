// STATUS: MATCH
// DOES: [Containers] Part of sorting 16-byte entries: arranges a range as a heap when it has more than one entry.
void __cdecl F_0074e700(int a, int b, int c, int d, int e);

// FUNCTION: 0074eeb0
void __cdecl FUN_0074eeb0(int a, int b, int c)
{
    if (((b - a) & -16) > 16)
        F_0074e700(a, b, c, 0, 0);
}

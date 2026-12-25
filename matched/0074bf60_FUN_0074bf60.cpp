// STATUS: MATCH
// DOES: [Core] Passes three values on to FUN_0074bf00.
// Cdecl wrapper: forwards a double and an int to FUN_0074bf00.
void __cdecl FUN_0074bf00(double d, int i);

// FUNCTION: 0074bf60
void __cdecl FUN_0074bf60(double d, int i)
{
    FUN_0074bf00(d, i);
}

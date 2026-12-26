// STATUS: MATCH
// DOES: [Containers] Exchanges two 2-byte values.
// NAME: SwapShorts_00b0b570
// FUNCTION: 00b0b570
void __cdecl FUN_00b0b570(unsigned short* a, unsigned short* b)
{
    unsigned short t = *a;
    *a = *b;
    *b = t;
}

// STATUS: MATCH
// DOES: [Core] Sets the global 32-bit value at 0x10eea08 to zero, sets the global 32-bit value at 0x10eea0c to zero, sets the global byte at 0x11b63eb to zero and sets the global byte at 0x11b63ea to zero.
extern unsigned g_10eea08;
extern unsigned g_10eea0c;
extern unsigned char g_11b63eb;
extern unsigned char g_11b63ea;

// FUNCTION: 0074bff0
void __cdecl FUN_0074bff0()
{
    g_10eea08 = 0;
    g_10eea0c = 0;
    g_11b63eb = 0;
    g_11b63ea = 0;
}

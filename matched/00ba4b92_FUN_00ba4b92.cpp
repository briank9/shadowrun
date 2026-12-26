// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [UI] If the argument is not zero, sets the bits 2 in the value in the global 01988b94; otherwise clears the bits 2 in the value in the global 01988b94.
extern unsigned g_flags_1988b94;

// FUNCTION: 00ba4b92
void __stdcall FUN_00ba4b92(int on)
{
    if (on) g_flags_1988b94 |= 2; else g_flags_1988b94 &= ~2u;
}

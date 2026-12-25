// STATUS: MATCH
// DOES: [Core] Switches the flag at 0x1100130 over: on becomes off and off becomes on.
extern bool g_unlisted3782_flag0;

// FUNCTION: 006a4c50
void __cdecl FUN_006a4c50(void)
{
    g_unlisted3782_flag0 = !g_unlisted3782_flag0;
}

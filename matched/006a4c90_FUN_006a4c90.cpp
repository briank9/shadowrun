// STATUS: MATCH
// DOES: [Core] Switches the flag at 0x1100132 over: on becomes off and off becomes on.
extern bool g_unlisted3782_flag2;

// FUNCTION: 006a4c90
void __cdecl FUN_006a4c90(void)
{
    g_unlisted3782_flag2 = !g_unlisted3782_flag2;
}

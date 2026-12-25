// STATUS: MATCH
// DOES: [Core] Switches the flag at 0x1100131 over: on becomes off and off becomes on.
extern bool g_unlisted3782_flag1;

// FUNCTION: 006a4c70
void __cdecl FUN_006a4c70(void)
{
    g_unlisted3782_flag1 = !g_unlisted3782_flag1;
}

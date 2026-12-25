// STATUS: MATCH
// DOES: [Debug] Hands the levels of all channels of the network log down to the channels below them.
// Calls a cdecl helper with the global pointer g_153b58c and a zero int.
extern void* g_153b58c;
void Helper_00633210(void* a, int b);

// FUNCTION: 00633730
void FUN_00633730()
{
    Helper_00633210(g_153b58c, 0);
}

// STATUS: MATCH
// Global pointer swap: returns the old value of g_1987230 and stores the argument.
extern void* g_1987230;
// FUNCTION: 00b75b94
void* __stdcall FUN_00b75b94(void* p)
{
    void* old = g_1987230;
    g_1987230 = p;
    return old;
}

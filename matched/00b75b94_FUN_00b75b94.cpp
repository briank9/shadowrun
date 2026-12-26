// STATUS: MATCH
// DOES: [UI] Stores the argument in the global 01987230 and returns the old value in the global 01987230.
// NAME: Xui_Obj_StoreValues_00b75b94
// Global pointer swap: returns the old value of g_1987230 and stores the argument.
extern void* g_1987230;
// FUNCTION: 00b75b94
void* __stdcall FUN_00b75b94(void* p)
{
    void* old = g_1987230;
    g_1987230 = p;
    return old;
}

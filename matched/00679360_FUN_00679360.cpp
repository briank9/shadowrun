// STATUS: 0.0 pending
// DOES: [Input] Finds out once which kind of keyboard is connected and remembers it.
// NAME: Input_CacheKeyboardKind
extern int g_cached_00679360;
int FUN_00679300();

// FUNCTION: 00679360
void FUN_00679360()
{
    if (g_cached_00679360 == -1)
        g_cached_00679360 = FUN_00679300();
}

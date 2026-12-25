// STATUS: MATCH
// DOES: [Core] Runs all functions of the list from 0x1050550 to 0x1050650, one after the other.
// FLAGS: /O1 /Gy
typedef void (*InitFn)(void);
extern InitFn g_initBegin;
extern InitFn g_initEnd;
// FUNCTION: 00989f00
void FUN_00989f00() {
    for (InitFn* p = &g_initBegin; p < &g_initEnd; ++p) {
        if (*p) (*p)();
    }
}

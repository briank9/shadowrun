// STATUS: 18.9% loop over the global init table: original keeps the end address in edi (cl folds it as an immediate)
typedef void (*InitFn)(void);
extern InitFn g_initBegin;
extern InitFn g_initEnd;

// FUNCTION: 00989f00
void FUN_00989f00() {
    for (InitFn* p = &g_initBegin; p < &g_initEnd; ++p) {
        if (*p) (*p)();
    }
}

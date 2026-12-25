// STATUS: MATCH
// NAME: ElementalConfig_Get
// DOES: [Rendering] Returns the global drawing settings (global.config); loads them first when needed.
struct ConnTable {
    int LookupHandle();
};
void ParamErrorBase_ctor_dtor();
extern ConnTable* g_connState;

// FUNCTION: 0053cfe0
int Connect_EnsureInitAndGet() {
    ConnTable* t = g_connState;
    if (t != 0) return t->LookupHandle();
    ParamErrorBase_ctor_dtor();
    t = g_connState;
    if (t != 0) return t->LookupHandle();
    return 0;
}

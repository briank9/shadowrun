// STATUS: MATCH twin of 00b7891e
// FLAGS: /O1 /Gy
// DOES: [UI] Returns the standard value 0.0 for menu properties and builds it at the first use.
// NAME: XuiDefault_FloatZeroB_00b78e26
extern unsigned int g_lazy_guard_1987a18;
extern char g_lazy_obj_1987a04;
void __stdcall Variant_SetTypeFourValue(void* obj, float v);
void __cdecl Wrap_OnExit(void (*fn)(void));
void Lazy_Dtor_f01413(void);

// FUNCTION: 00b78e26
void* Singleton_GetTableEntry(void) {
    char* p = &g_lazy_obj_1987a04;
    if (!(g_lazy_guard_1987a18 & 1)) {
        g_lazy_guard_1987a18 = g_lazy_guard_1987a18 | 1;
        Variant_SetTypeFourValue(p, 0.0f);
        Wrap_OnExit(&Lazy_Dtor_f01413);
    }
    return p;
}

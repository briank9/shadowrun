// STATUS: MATCH flags /O1 /Gy (units.py: compilation-unit flags)
// FLAGS: /O1 /Gy
// DOES: [UI] Returns the standard value 0.0 for menu properties and builds it at the first use.
// NAME: XuiDefault_FloatZero_00b7891e
extern unsigned int g_lazy_guard_1987840;
extern char g_lazy_obj_198782c;
void __stdcall Variant_SetTypeFourValue(void* obj, float v);
void __cdecl Wrap_OnExit(void (*fn)(void));
void Lazy_Dtor_f013e7(void);

// FUNCTION: 00b7891e
void* Singleton_GetLazyInit(void) {
    char* p = &g_lazy_obj_198782c;
    if (!(g_lazy_guard_1987840 & 1)) {
        g_lazy_guard_1987840 = g_lazy_guard_1987840 | 1;
        Variant_SetTypeFourValue(p, 0.0f);
        Wrap_OnExit(&Lazy_Dtor_f013e7);
    }
    return p;
}

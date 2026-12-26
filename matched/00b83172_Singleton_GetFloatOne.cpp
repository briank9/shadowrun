// STATUS: MATCH flags /O1 /Oy- /Gy (units.py: compilation-unit flags)
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Returns the standard value 1.0 of the property "Opacity" and builds it at the first use.
// NAME: XuiDefault_FloatOne
extern unsigned int g_lazy_guard_19885ec;
extern char g_lazy_obj_19885d8;
void __stdcall Variant_SetTypeFourValue(void* obj, float v);
void __cdecl Wrap_OnExit(void (*fn)(void));
void Lazy_Dtor_f01495(void);

// FUNCTION: 00b83172
void* Singleton_GetFloatOne(void) {
    char* p = &g_lazy_obj_19885d8;
    if (!(g_lazy_guard_19885ec & 1)) {
        g_lazy_guard_19885ec = g_lazy_guard_19885ec | 1;
        Variant_SetTypeFourValue(p, 1.0f);
        Wrap_OnExit(&Lazy_Dtor_f01495);
    }
    return p;
}

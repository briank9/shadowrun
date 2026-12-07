// STATUS: 27.8% object address is kept in esi and the guard test uses immediates in the original; ours reloads the address
// FLAGS: /O2 /Gy /EHsc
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

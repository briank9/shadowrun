// STATUS: 27.8% object address is kept in esi and the guard test uses immediates in the original; ours reloads the address
// FLAGS: /O2 /Gy /EHsc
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

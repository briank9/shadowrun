// STATUS: MATCH
// DOES: [UI] Throws the unused entries out of the three caches at 0198872c, 01988754 and 01988704.
// NAME: XuiRefCaches_CleanUp
// FUNCTION: 00b995fe
struct hkDtorObj {
    void Release();
};
extern hkDtorObj g_hk_dtor_a;
extern hkDtorObj g_hk_dtor_b;
extern hkDtorObj g_hk_dtor_c;
void hkDtorAll() {
    g_hk_dtor_a.Release();
    g_hk_dtor_b.Release();
    g_hk_dtor_c.Release();
}

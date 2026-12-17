// STATUS: MATCH
// FUNCTION: 0098b970
struct hkIOSet {
    int a;
    int b;
    int* ptr;
};
extern void (__stdcall *g_hk_fp_98b274)(int);
void hkSetLoadIO(int unused, int a, int b, hkIOSet* out) {
    if (out) {
        out->a = a;
        out->b = b;
        int v = *out->ptr;
        if (v) g_hk_fp_98b274(v);
    }
}

// STATUS: MATCH
// DOES: [Audio] Stores two results in the given record and sets its event, so that the waiting thread goes on; does nothing without a record.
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

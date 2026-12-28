// STATUS: MATCH
// FUNCTION: 00b80c96
// FLAGS: /O1 /Gy /GS-
// DOES: [UI] Returns the font of a text presenter and loads it from its name, size and style at the first use.
// NAME: XuiTextPresenter_GetFont
struct Entry {
    int f0, f4, f8;
    float fc;
    int f10;
    void* f14;
    int f18;
};
extern Entry* __stdcall Lookup(void* h, int tag);
extern void __stdcall Compute(int a, float b, int c, int d, void** out);
int g_tag;
void* __stdcall GetOrCompute(void* h) {
    Entry* e = Lookup(h, g_tag);
    if (!e) return 0;
    if (!e->f14) {
        Compute(e->f10, e->fc, e->f18, 0, &e->f14);
    }
    return e->f14;
}

// STATUS: 69.0% both calls match in shape; the compiler hoists the shared v14 push above the branch (original loads it per branch) and picks the other branch order
// FUNCTION: 00986000
void __stdcall Ordinal_CallExports9_24_111(void* a, int b);

struct Wrap {
    char pad_0[4];
    void* p4;
    char pad_1[0xc];
    int v14;
    unsigned int sz18;
};

void __stdcall Wrap_ReleaseBySize(Wrap* w)
{
    if (w->sz18 < 0x10) {
        void* p = &w->p4;
        Ordinal_CallExports9_24_111(p, w->v14);
    } else {
        void* p = w->p4;
        Ordinal_CallExports9_24_111(p, w->v14);
    }
}

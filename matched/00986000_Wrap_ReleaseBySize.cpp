// STATUS: 0%
// FUNCTION: 00986000
void __stdcall Ordinal_CallExports9_24_111(int a, int b);

struct W {
    char pad_0[4];
    int f4;
    char pad_1[0x14 - 8];
    int f14;
    unsigned f18;
};

void __stdcall Wrap_ReleaseBySize(W* p)
{
    if (p->f18 >= 0x10) {
        Ordinal_CallExports9_24_111(p->f4, p->f14);
        return;
    }
    Ordinal_CallExports9_24_111((int)&p->f4, p->f14);
    return;
}

// STATUS: 92.3% original keeps the setb result in cl and out in eax; ours puts setb in al and out in ecx (join trick on out/a helps partly)
// FUNCTION: 00b25900
void __stdcall FUN_00b25900(bool* out, const unsigned short* a, const unsigned short* b) {
    bool* o = out ? out : out;
    const unsigned short* pa = a ? a : a;
    bool r = *pa < *b;
    *o = r;
}

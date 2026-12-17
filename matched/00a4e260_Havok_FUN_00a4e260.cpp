// STATUS: 95.4% last two diffs: out pointer register (eax vs ecx) and [edi+eax] SIB order in compare loop
struct WS2 {
    char* s;
    void Suffix(bool* out, const WS2* x) const;
};
// FUNCTION: 00a4e260
void WS2::Suffix(bool* out, const WS2* x) const {
    const char* const& b = x->s;
    int lb = *(int*)(b - 0xc);
    const char* a = s;
    int la = *(int*)(a - 0xc);
    if (la < lb) {
        *out = false;
        return;
    }
    int d = la - lb;
    int i = 0;
    if (lb > 0) {
        const char* q = a + d;
        for (; i < lb; i++) {
            if (a[d + i] != b[i]) {
                *out = false;
                return;
            }
        }
    }
    *out = true;
}

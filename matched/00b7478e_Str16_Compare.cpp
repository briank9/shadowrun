// STATUS: 5% register-ABI wide strcmp (a=eax,b=ecx); original -1/1 via cmp CF then sbb eax,eax; sbb eax,-1 (no source form found), hand-ish 2x unrolled
// FLAGS: /O1 /Gy
typedef unsigned short wc;

// FUNCTION: 00b7478e ?Str16_Compare@@YAHPBG0@Z
static __declspec(noinline) int Str16_Compare(const wc* a, const wc* b) {
    if (a == 0) {
        if (b == 0) return 0;
        return -1;
    }
    if (b == 0) return 1;
    wc c;
    do {
        c = a[0];
        if (c != b[0]) return -(c < b[0]) | 1;
        if (c == 0) return 0;
        c = a[1];
        if (c != b[1]) return -(c < b[1]) | 1;
        a += 2; b += 2;
    } while (c != 0);
    return 0;
}

int Caller1(const wc* a, const wc* b) { return Str16_Compare(a, b); }
int Caller2(const wc* a, const wc* b) { return Str16_Compare(b, a) + 1; }



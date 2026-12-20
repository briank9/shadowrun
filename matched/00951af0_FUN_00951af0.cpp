// FLAGS: /O2 /Gy
bool __stdcall Callee951970(int a, unsigned b, unsigned* pb);

// FUNCTION: 00951af0
void __stdcall FUN_00951af0(int a, unsigned b, unsigned* out) {
    if (Callee951970(a, b, &b)) {
        if (b == 0x80000000u) *out = 0x80000000u;
        else *out = b;
    }
}

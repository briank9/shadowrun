// STATUS: 76.0% original computes min(n, m) with an unsigned compare in eax and stores m - min to +4; ours folds the branch differently. Tried ternary, copies, /O1 /Gy.
struct Cnt_b9fa25 { int pad_0; unsigned f4; };

// FUNCTION: 00b9fa25
void __stdcall F_b9fa25(Cnt_b9fa25* o, unsigned n) {
    unsigned m = o->f4;
    unsigned k = (n > m) ? m : n;
    o->f4 = m - k;
}

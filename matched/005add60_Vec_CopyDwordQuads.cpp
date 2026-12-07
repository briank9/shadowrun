// STATUS: 62.7% register picks differ: original loads all args (src ecx, dst eax) before the je; the x87 fld/fstp loop body interleaves src/dst increments
// FLAGS: /O2 /Gy

struct Quad {
    float f0;
    float f1;
    float f2;
    int i3;
};

// FUNCTION: 005add60
void Vec_CopyDwordQuads(Quad* src, Quad* end, Quad* dst) {
    for (; src != end; src++) {
        dst->f0 = src->f0;
        dst->f1 = src->f1;
        dst->f2 = src->f2;
        dst->i3 = src->i3;
        dst++;
    }
}

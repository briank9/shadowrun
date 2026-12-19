// STATUS: 32.7% 51/52B; returning dst Rec16* under /O2 /Gy raises score from 12.9% to 32.7%, but copies 4 dwords instead of 2 dwords + fld/fstp qword
// FLAGS: /O2 /Gy
struct Rec16 { unsigned a; unsigned b; double c; };

// FUNCTION: 00846170
Rec16* Array_CopyRecords16(Rec16* src, Rec16* end, Rec16* dst) {
    for (; src != end; ++src, ++dst) {
        *dst = *src;
    }
    return dst;
}

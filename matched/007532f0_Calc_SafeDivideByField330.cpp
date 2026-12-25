// STATUS: MATCH
// DOES: [Player] Returns the value at offset 0x244 of the given object divided by the one at offset 0x330, or zero when that is zero.
// FUNCTION: 007532f0
struct CalcSrc {
    char pad_0[0x244];
    int num;
};

struct CalcObj {
    char pad_0[0x330];
    int den;
    int SafeDivideByField330(CalcSrc* src);
};

int CalcObj::SafeDivideByField330(CalcSrc* src) {
    int d = den;
    if (d == 0) return 0;
    return src->num / d;
}

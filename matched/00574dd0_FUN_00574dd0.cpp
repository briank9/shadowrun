// STATUS: MATCH
// DOES: [Core] Copies 26 bytes from the given record to the object and returns the object.
struct Rec {
    float f0, f4;
    int i8, ic;
    short s10, s12, s14, s16, s18;
    Rec* Copy(const Rec* src);
};
// FUNCTION: 00574dd0
Rec* Rec::Copy(const Rec* src) {
    f0 = src->f0;
    f4 = src->f4;
    i8 = src->i8;
    ic = src->ic;
    s10 = src->s10;
    s12 = src->s12;
    s14 = src->s14;
    s16 = src->s16;
    s18 = src->s18;
    return this;
}

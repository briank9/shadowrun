// STATUS: MATCH
// DOES: [AI] Returns a part of a number as a whole number, but not below or above two limits.
struct Obj_0084fc20 {
    int Calc(int x);
    char pad_0[0x18];
    int i18; int i1c; float f20;
};
// FUNCTION: 0084fc20
int Obj_0084fc20::Calc(int x) {
    float b = (float)i1c;
    float t = (float)((double)f20 * (double)(float)x);
    float c = (float)i18;
    if ((double)t < (double)c) return (int)c;
    if ((double)t > (double)b) return (int)b;
    return (int)t;
}

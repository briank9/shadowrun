// STATUS: MATCH
// DOES: [AI] Returns whether a number is larger than the one at offset 0x24 plus 5.
extern const double g_halfPlus;
struct FObj {
    char pad0[0x24];
    float f24;
    bool Check(const float* p);
};
// FUNCTION: 005f2840
bool FObj::Check(const float* p) {
    if ((double)f24 + g_halfPlus < *p) return true;
    return false;
}

// STATUS: 34.1% original keeps the float in xmm0 across the 1e-4 compare and returns through [esp]/fld; ours loads the constant differently (extern const pair) and reorders
// FUNCTION: 0072a120
extern const float unlisted_6707_eps;
extern const float unlisted_6707_one;
struct Obj72a120 {
    char pad_0[0x74];
    float f74;
    float Get() const;
};
float Obj72a120::Get() const {
    float e = unlisted_6707_eps;
    if ((double)f74 > (double)e) return f74;
    return unlisted_6707_one;
}

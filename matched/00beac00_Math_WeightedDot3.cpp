// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out how much a turn along one solver row changes the next row of a chain, through the body they share.
// NAME: hk2AngJacobian_GetChainNonDiagonal
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    void SetMul(const Vec4& a, const Vec4& b) {
        x = a.x * b.x;
        y = a.y * b.y;
        z = a.z * b.z;
    }
    void Mul(const Vec4& a) {
        x *= a.x;
        y *= a.y;
        z *= a.z;
    }
    float Sum() const { return x + y + z; }
};
struct Accum { char pad[0x30]; Vec4 weights; };
struct Jac {
    Vec4 linear, angular;
    float WeightedDot3(const Accum&, const Vec4&) const;
};

// FUNCTION: 00beac00
float Jac::WeightedDot3(const Accum& acc, const Vec4& v) const {
    Vec4 t;
    t.SetMul(angular, v);
    t.Mul(acc.weights);
    float result = t.Sum();
    return result;
}

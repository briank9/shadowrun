// STATUS: MATCH (J_ identity joins on both indices[] loads)
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out the angle between the two bodies around an axis.
// NAME: hkGenericConstraintData_CalcAngle
struct Vec4 {
    float x, y, z, w;
    __forceinline float dot(const Vec4& v) const {
        const float* p = &x;
        const float* q = &v.x;
        return p[0]*q[0] + p[1]*q[1] + p[2]*q[2];
    }
};
extern const int indices[];
extern float Math_Atan2Approx(float, float);

template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FUNCTION: 00abbe40
float __fastcall Physics_ComputeJointAngleApprox(int axis, const Vec4* rows) {
    int i = J_(indices[axis]);
    int j = J_(indices[axis + 1]);
    const Vec4& base = rows[i + 5];
    float y = base.dot(rows[j + 8]);
    float x = base.dot(rows[i + 8]);
    return Math_Atan2Approx(y, x);
}

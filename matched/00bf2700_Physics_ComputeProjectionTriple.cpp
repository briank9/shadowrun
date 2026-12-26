// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out what is still missing along two straight solver rows and a turning one, for friction with twisting.
// NAME: hkSolver_CalcThreeErrors
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    void setSub(const Vec4& a, const Vec4& b) {
        x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w;
    }
    void setMul(const Vec4& a, const Vec4& b) {
        x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w;
    }
    void setAdd(const Vec4& a, const Vec4& b) {
        x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w;
    }
    void add(const Vec4& a) {
        x += a.x; y += a.y; z += a.z; w += a.w;
    }
    float sum3() const { return y + x + z; }
};

struct Body {
    Vec4 pad, linear, angular;
};
struct Jacobian {
    Vec4 linear, angularA, angularB;
    __forceinline float Project(const Body* a, const Body* b) const {
        Vec4 d, ta, tb;
        d.setSub(a->linear, b->linear);
        ta.setMul(a->angular, angularA);
        tb.setMul(b->angular, angularB);
        d.setMul(linear, d);
        ta.setAdd(tb, ta);
        ta.add(d);
        return linear.w - ta.sum3();
    }
};
struct AngularJacobian {
    Vec4 angularA, angularB;
    __forceinline float Project(const Body* a, const Body* b) const {
        Vec4 ta, tb;
        ta.setMul(a->angular, angularA);
        tb.setMul(b->angular, angularB);
        ta.setAdd(tb, ta);
        return angularB.w - ta.sum3();
    }
};
struct Projection {
    Jacobian rows[2];
    AngularJacobian angular;
};

// FUNCTION: 00bf2700
void Physics_ComputeProjectionTriple(const Projection* j, const Body* a, const Body* b,
                                     int unused, float* out)
{
    const Body* aa = a;
    out[0] = j->rows[0].Project(aa, b);
    out[1] = j->rows[1].Project(aa, b);
    out[2] = j->angular.Project(aa, b);
}

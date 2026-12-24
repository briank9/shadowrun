// STATUS: MATCH
// FLAGS: /O2 /Gy
typedef float hkReal;
struct hkMatrix3; struct hkRotation; struct hkTransform;
__declspec(align(16)) struct hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkVector4() {}
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  inline hkReal& operator()(int i) { return (&x)[i]; }
  inline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void _setRotatedInverseDir(const hkMatrix3& r, const hkVector4& v);
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  __forceinline void setCross(const hkVector4& a, const hkVector4& b) { hkReal nx = a.y * b.z - a.z * b.y; hkReal ny = a.z * b.x - a.x * b.z; hkReal nz = a.x * b.y - a.y * b.x; set(nx, ny, nz, 0.0f); }
  __forceinline void sub4(const hkVector4& a) { x -= a.x; y -= a.y; z -= a.z; w -= a.w; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  void setRotatedDir(const hkRotation& r, const hkVector4& d);
  void setTransformedPos(const hkTransform& t, const hkVector4& p);
  void setRotatedDir2(const hkTransform& t, const hkVector4& d);
};
struct hkMatrix3 {
  hkVector4 m_col0, m_col1, m_col2;
  __forceinline hkMatrix3() {}
  __forceinline hkMatrix3(const hkMatrix3& other) { m_col0 = other.m_col0; m_col1 = other.m_col1; m_col2 = other.m_col2; }
  inline hkVector4& getColumn(int i) { return (&m_col0)[i]; }
  inline const hkVector4& getColumn(int i) const { return (&m_col0)[i]; }
  inline const hkReal& operator()(int r, int c) const { return getColumn(c)(r); }
};
struct hkRotation : public hkMatrix3 { };
struct hkTransform {
    hkRotation r;
    hkVector4 t;
    void setMulInverseMul(const hkTransform& a, const hkTransform& b);
};
struct hkSweptTransform { int d; };
void lerp2Ha(const hkSweptTransform& st, hkReal t, hkReal tAddOn, hkTransform& out);
struct Motion {
    char pad0[0x40];
    hkSweptTransform swept;
    char pad44[0x3c];
    hkVector4 pos;
};
struct TimeInfo { hkReal t0; hkReal f4; hkReal f8; };
struct Input {
    Motion* m0;
    Motion* m1;
    int pad8[3];
    hkReal f14;
    int pad18[2];
    hkVector4 v20;
    hkVector4 v30;
    TimeInfo* info;
    int pad44[3];
    hkVector4 v50;
    hkVector4 src[2];
};
struct Output {
    hkTransform t0;
    hkTransform t1;
    hkTransform t2;
    hkVector4 c0;
    hkVector4 d0;
    hkVector4 e0;
    hkVector4 f0;
    hkVector4 p100;
};
__forceinline void hkVector4::_setRotatedInverseDir(const hkMatrix3& r, const hkVector4& v) {
  hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2);
  hkVector4& t = *this;
  t(0) = r(0,0)*v0 + r(1,0)*v1 + r(2,0)*v2;
  t(1) = r(0,1)*v0 + r(1,1)*v1 + r(2,1)*v2;
  t(2) = r(0,2)*v0 + r(1,2)*v1 + r(2,2)*v2;
  t(3) = 0;
}
#undef t
__forceinline void rotateInversePoints(const hkRotation& t, const hkVector4* vectorsIn, int numVectors, hkVector4* vectorsOut) {
    hkRotation unaliased = t;
    int i = numVectors - 1;
    do {
        vectorsOut[i]._setRotatedInverseDir(unaliased, vectorsIn[i]);
    } while (--i >= 0);
}
// FUNCTION: 00b11a30
void FUN_00b11a30(Input* in, hkReal dt, Output* out)
{
    const TimeInfo* ti = in->info;
    hkReal t = ti->f8 * dt;
    lerp2Ha(in->m0->swept, ti->t0, t, out->t0);
    lerp2Ha(in->m1->swept, ti->t0, t, out->t1);
    out->t2.setMulInverseMul(out->t0, out->t1);
    out->c0.setRotatedDir(out->t2.r, in->v20);
    out->d0.setTransformedPos(out->t2, in->v30);
    out->c0.w = -in->f14;
    const hkVector4& p0 = in->m0->pos;
    hkVector4 v[2];
    hkVector4 d;
    hkVector4 c;
    rotateInversePoints(out->t0.r, in->src, 2, v);
    out->f0.setSub4(v[1], v[0]);
    out->p100.setTransformedPos(out->t2, in->m1->pos);
    d.setSub4(out->p100, p0);
    c.setCross(d, v[0]);
    hkVector4& e = out->e0;
    e.setRotatedDir2(out->t0, in->v50);
    e.sub4(c);
}
// DOES: [Physics] Works out the relative transform of two moving bodies at a time step and turns the constraint axes, pivots and offsets into the local spaces used by the solver.

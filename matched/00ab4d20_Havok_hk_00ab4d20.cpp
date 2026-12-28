// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out the difference between two rotations as a turning vector, for a pair of bodies.
// NAME: hkPoweredChainData_EstimateAngles
struct hkSimdReal { float r; hkSimdReal(float v) : r(v) {} operator float() const { return r; } };
struct hkVector4 {
  float v[4];
  float& operator()(int i) { return v[i]; }
  const float& operator()(int i) const { return v[i]; }
  void set(float a, float b, float c, float d) { v[0] = a; v[1] = b; v[2] = c; v[3] = d; }
  void setCross(const hkVector4& v1, const hkVector4& v2) {
    const float nx = v1(1) * v2(2) - v1(2) * v2(1);
    const float ny = v1(2) * v2(0) - v1(0) * v2(2);
    const float nz = v1(0) * v2(1) - v1(1) * v2(0);
    set(nx, ny, nz, 0.0f);
  }
  void addMul4(hkSimdReal r, const hkVector4& a) {
    v[0] += r * a(0); v[1] += r * a(1); v[2] += r * a(2); v[3] += r * a(3);
  }
  void subMul4(hkSimdReal r, const hkVector4& a) {
    v[0] -= r * a(0); v[1] -= r * a(1); v[2] -= r * a(2); v[3] -= r * a(3);
  }
  void mul4(float r) { v[0] *= r; v[1] *= r; v[2] *= r; v[3] *= r; }
  void add4(const hkVector4& a) { v[0] += a(0); v[1] += a(1); v[2] += a(2); v[3] += a(3); }
  void setAdd4(const hkVector4& a, const hkVector4& b) { v[0] = a(0) + b(0); v[1] = a(1) + b(1); v[2] = a(2) + b(2); v[3] = a(3) + b(3); }
  void setNeg4(const hkVector4& a) { v[0] = -a(0); v[1] = -a(1); v[2] = -a(2); v[3] = -a(3); }
  float dot4(const hkVector4& a) const {
    return v[0] * a(0) + v[1] * a(1) + v[2] * a(2) + v[3] * a(3);
  }
};
struct hkQuaternion {
  hkVector4 m_vec;
  const hkVector4& getImag() const { return m_vec; }
  hkSimdReal getReal() const { return m_vec(3); }
};
struct QP { const hkQuaternion* p; };
// FUNCTION: 00ab4d20
static __declspec(noinline) void Est(QP w, const hkQuaternion& to, hkVector4& angleOut) {
  angleOut.setCross((*w.p).getImag(), to.getImag());
  angleOut.addMul4(to.getReal(), (*w.p).getImag());
  angleOut.subMul4((*w.p).getReal(), to.getImag());
  float x = angleOut(0) + angleOut(0); angleOut(0) = x;
  float y = angleOut(1) + angleOut(1); angleOut(1) = y;
  float z = angleOut(2) + angleOut(2); angleOut(2) = z;
  float ww = angleOut(3) + angleOut(3); angleOut(3) = ww;
  if ((*w.p).getImag().dot4(to.getImag()) < 0.0f) { angleOut(0) = -x; angleOut(1) = -y; angleOut(2) = -z; angleOut(3) = -ww; }
}
void Use(hkQuaternion* a, hkQuaternion* b, hkVector4* o) { QP q = {a}; Est(q, *b, *o); QP r = {b}; Est(r, *a, *(o + 1)); }

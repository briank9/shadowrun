// STATUS: 99.0% (Havok getNonDiag shape: this=j1 member, setMul4/mul4/add4 real FPU bodies, masses as by-value hkSimdReal struct into a finish helper); left: ang0.x fmul operand order + one fadd z order
// FLAGS: /O2 /Gy
typedef float hkReal;
struct hkSimdReal { hkReal r; hkSimdReal(hkReal f) : r(f) {} hkSimdReal(const hkSimdReal& o) : r(o.r) {} operator hkReal() const { return r; } };
typedef hkSimdReal hkSimdRealParameter;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  inline hkReal& operator()(int i) { return (&x)[i]; }
  inline const hkReal& operator()(int i) const { return (&x)[i]; }
  inline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
  inline void setMul4(hkSimdRealParameter rs, const hkVector4& a) { hkReal r = hkReal(rs); x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
  inline void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
  inline void add4(const hkVector4& v) { x += v.x; y += v.y; z += v.z; w += v.w; }
  inline hkSimdReal horizontalAdd3() const { return hkSimdReal(x + y + z); }
};
struct hkpVelocityAccumulator { char pad[0x30]; hkVector4 m_invMasses; };
struct hk1Lin2AngJacobian {
  hkVector4 m_linear0; hkVector4 m_angular[2];
  __forceinline hkSimdReal getNonDiag(const hkpVelocityAccumulator& mA, const hkpVelocityAccumulator& mB, const hk1Lin2AngJacobian& jacB) const;
};

static __forceinline hkSimdReal finish(const hkVector4& lin, hkVector4& ang0, hkVector4& ang1, const hkpVelocityAccumulator& mA, const hkpVelocityAccumulator& mB, hkSimdReal massB, hkSimdReal massA)
{
  hkVector4 linA; linA.setMul4(massA, lin);
  hkVector4 linB; linB.setMul4(massB, lin);
  ang0.mul4(mA.m_invMasses);
  ang1.mul4(mB.m_invMasses);
  linA.add4(linB);
  ang0.add4(ang1);
  ang0.add4(linA);
  return ang0.horizontalAdd3();
}

__forceinline hkSimdReal hk1Lin2AngJacobian::getNonDiag(const hkpVelocityAccumulator& mA, const hkpVelocityAccumulator& mB, const hk1Lin2AngJacobian& jacB) const
{
  hkVector4 lin; lin.setMul4(m_linear0, jacB.m_linear0);
  hkVector4 ang0; ang0.setMul4(m_angular[0], jacB.m_angular[0]);
  hkVector4 ang1; ang1.setMul4(m_angular[1], jacB.m_angular[1]);
  return finish(lin, ang0, ang1, mA, mB, mB.m_invMasses(3), mA.m_invMasses(3));
}

// FUNCTION: 00c1ee80
float Math_WeightedDot12(const hkpVelocityAccumulator* mA, const hkpVelocityAccumulator* mB, const hk1Lin2AngJacobian* j1, const hk1Lin2AngJacobian* j2) {
  return j1->getNonDiag(*mA, *mB, *j2);
}

// STATUS: 98.5% three commutative x87 operand-order swaps (angA.x product, ang sum z, horizontalAdd x/y)
// FLAGS: /O2 /Gy
struct hkSimdReal {
  float r;
  hkSimdReal(float f) : r(f) {}
  hkSimdReal(const hkSimdReal& o) : r(o.r) {}
  operator float() const { return r; }
};
struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  void setMul3(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; }
  void setMul3(hkSimdReal s, const hkVector4& b) { x = b.x * s.r; y = b.y * s.r; z = b.z * s.r; }
  void mul3(const hkVector4& a) { x = a.x * x; y = a.y * y; z = a.z * z; }
  void setAdd3(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; }
  hkSimdReal horizontalAdd3() const { return x + y + z; }
};
struct Body { char pad[0x30]; hkVector4 invInertia; };   // invMass = invInertia.w
struct Jac { hkVector4 lin; hkVector4 angA; hkVector4 angB; };

static __forceinline hkSimdReal Tail(hkVector4& lin, hkVector4& angA, hkVector4& angB, const Body* bA, const Body* bB, hkSimdReal mB, hkSimdReal mA) {
  hkVector4 tA; tA.setMul3(mA, lin);
  hkVector4 tB; tB.setMul3(mB, lin);
  angA.mul3(bA->invInertia);
  angB.mul3(bB->invInertia);
  tA.setAdd3(tB, tA);
  angA.setAdd3(angB, angA);
  angA.setAdd3(tA, angA);
  return angA.horizontalAdd3();
}

// FUNCTION: 00c1ee80
float Math_WeightedDot12(const Body* bA, const Body* bB, const Jac* j1, const Jac* j2) {
  hkVector4 lin; lin.setMul3(j1->lin, j2->lin);
  hkVector4 angA; angA.setMul3(j1->angA, j2->angA);
  hkVector4 angB; angB.setMul3(j1->angB, j2->angB);
  return Tail(lin, angA, angB, bA, bB, bB->invInertia.w, bA->invInertia.w);
}

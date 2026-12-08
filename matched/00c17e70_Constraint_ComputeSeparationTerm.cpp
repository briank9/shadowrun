// STATUS: 99.3% only horizontalAdd3 order differs (ours fld v.x; fadd v.y, orig fld v.y; fadd v.x); x87 commutative operand choice follows ref declaration order (see variants in matched/scratch/big_1482_c17_*.cpp)
// FLAGS: /O2 /Gy
struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
  void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
  void sub4(const hkVector4& a) { x -= a.x; y -= a.y; z -= a.z; w -= a.w; }
  float horizontalAdd3() const { return x + y + z; }
};
struct Body { char pad[0x40]; hkVector4 lin; hkVector4 ang; };
struct Jac { hkVector4 linA; hkVector4 linB; hkVector4 angA; hkVector4 angB; };

// FUNCTION: 00c17e70
float Constraint_ComputeSeparationTerm(const Body* ba, const Body* bb, const Jac* j, float x, float y) {
  const hkVector4& lA = ba->lin; const hkVector4& vB = bb->ang; const hkVector4& lB = bb->lin;
  hkVector4 a0; a0.setMul4(j->angA, ba->ang);
  hkVector4 a1; a1.setMul4(vB, j->angB);
  hkVector4 l0; l0.setMul4(lA, j->linA);
  hkVector4 l1; l1.setMul4(lB, j->linB);
  a0.add4(a1);
  l0.sub4(l1);
  a0.add4(l0);
  float r = j->linA.w * x;
  float s = a0.horizontalAdd3();
  float d = s * y;
  float res = r - d;
  return res;
}

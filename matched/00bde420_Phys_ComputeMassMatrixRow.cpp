// STATUS: 26.0% Compiler passes offsets instead of rows in eax and indexes adjacent bodies differently, shifting x87 loop, 631 vs 635 bytes
// FLAGS: /O2 /Gy
// Factor the tridiagonal matrix of a chain of Jacobians, one row at a time.
struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  inline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
  inline void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
  inline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
  inline void sub4(const hkVector4& a) { x -= a.x; y -= a.y; z -= a.z; w -= a.w; }
  inline void setMul4(float s, const hkVector4& a) { x = s * a.x; y = s * a.y; z = s * a.z; w = s * a.w; }
  inline float horizontalAdd4() const { return x + y + z + w; }
  inline float horizontalAdd3() const { return x + y + z; }
};
struct Body { char pad_0[0x30]; hkVector4 m_invInertia; };

struct Row {
  float lower; volatile float diag; float upper;
};
struct Jacobian {
  hkVector4 linear;
  hkVector4 angular[2];

  __forceinline float effectiveMass(const Body* a, const Body* b) const {
    hkVector4 t0; t0.setMul4(angular[0], angular[0]);
    hkVector4 t1; t1.setMul4(angular[1], angular[1]);
    t0.mul4(a->m_invInertia);
    t1.mul4(b->m_invInertia);
    t0.add4(t1);
    t0.w = a->m_invInertia.w + b->m_invInertia.w;
    float s = t0.horizontalAdd4();
    return float(s + 1.1920929e-07);
  }
  __forceinline float coupling(const Body* b, const Jacobian& next) const {
    hkVector4 lin; lin.setMul4(linear, next.linear);
    hkVector4 ang; ang.setMul4(angular[1], next.angular[0]);
    hkVector4 scaled; scaled.setMul4(b->m_invInertia.w, lin);
    ang.mul4(b->m_invInertia);
    ang.sub4(scaled);
    return ang.horizontalAdd3();
  }
};

// FUNCTION: 00bde420
static __declspec(noinline) void Phys_ComputeMassMatrixRow(const Jacobian* j, Row* rows, int count, float cfm, const int* offsets, const char* base)
{
  float upper = 0.0f;
  float last = 0.0f;
  const int* p = offsets;
  for (int i = 0; i < count; ++i, ++p) {
    const Body* b = (const Body*)(base + p[1]);
    const Body* a = (const Body*)(base + p[0]);
    float diagonal = j[i].effectiveMass(a, b) + cfm;
    float next = 0.0f;
    if (i < count - 1)
      next = j[i].coupling(b, j[i + 1]);

    rows[i].lower = last;
    rows[i].diag = diagonal - upper * last;
    float d = rows[i].diag;
    rows[i].diag = d > 1.1920929e-07f ? d : 1.1920929e-07f;
    rows[i].upper = next / rows[i].diag;
    upper = rows[i].upper;
    last = next;
  }
}

void FactorChain(const Jacobian* j, Row* rows, int count, float cfm, const int* offsets, const char* base) {
  Phys_ComputeMassMatrixRow(j, rows, count, cfm, offsets, base);
}

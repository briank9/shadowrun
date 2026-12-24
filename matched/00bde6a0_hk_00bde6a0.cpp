// STATUS: MATCH
// FILLER: volatile on Row::diag keeps its store and reload (81.9% without it)
// FLAGS: /O2 /Gy
// DOES: [Physics] Builds the solver data of a chain of linked bodies, including the factored mass matrix of the whole chain.
#include <math.h>
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
  __forceinline void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
  __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
  __forceinline void sub4(const hkVector4& a) { x -= a.x; y -= a.y; z -= a.z; w -= a.w; }
  __forceinline void setMul4(hkReal r, const hkVector4& a) { hkReal s = r; x = s * a.x; y = s * a.y; z = s * a.z; w = s * a.w; }
  __forceinline float horizontalAdd3() const { return x + y + z; }
  __forceinline float horizontalAdd4() const { return x + y + z + w; }
};
struct hkVelocityAccumulator { char pad_0[0x30]; hkVector4 m_invMasses; };
static __forceinline float max2(float a, float b) { return a > b ? a : b; }
struct Row { float lower; volatile float diag; float upper; };
struct Jacobian {
  hkVector4 linear;
  hkVector4 angular[2];
  __forceinline float getDiagonal(const hkVelocityAccumulator& a, const hkVelocityAccumulator& b) const {
    hkVector4 t0; t0.setMul4(angular[0], angular[0]);
    hkVector4 t1; t1.setMul4(angular[1], angular[1]);
    t0.mul4(a.m_invMasses);
    t1.mul4(b.m_invMasses);
    t0.add4(t1);
    t0.w = a.m_invMasses.w + b.m_invMasses.w;
    float s = t0.horizontalAdd4();
    return float(s + 1.1920928955078125e-07);
  }
};
struct Schema {
  union { float m_header; struct { unsigned char m_type; unsigned char pad1; unsigned short m_count; }; };
  int m_size; float m_a, m_b;
  Jacobian* getJacobians() { return (Jacobian*)(this + 1); }
  Row* getRows() { return (Row*)((char*)(this + 1) + m_count * sizeof(Jacobian)); }
  int* getOffsets() { return (int*)((char*)this + 0x14 + m_count * 0x40); }
};
struct Out { char* m_schemas; };
static __forceinline void initHeader(int count, const hkReal& a, float b, const int* src, Schema* h)
{
  h->m_header = float(h->m_header + 1.1920928955078125e-07);
  h->m_a = a;
  h->m_b = b;
  h->m_size = (((unsigned short)count) * 0x44 + 0x27) & ~15;
  h->m_type = 0x18;
  h->m_count = (unsigned short)count;
  int* dst = h->getOffsets();
  const int n = count + 1; for (int i = 0; i < n; i++) *dst++ = *src++;
}

static __forceinline void computeRow(Schema* s, Schema* h, int count, float cfm, const char* base)
{
  const Jacobian* j = s->getJacobians();
  const int* offsets = h->getOffsets();
  Row* rows = h->getRows();
  float last = 0.0f;
  float upper = 0.0f;
  for (int i = 0; i < count; i++) {
    const int* q = &offsets[i + 1];
    float diagonal = j[i].getDiagonal(*(const hkVelocityAccumulator*)(base + q[-1]), *(const hkVelocityAccumulator*)(base + q[0])) + cfm;
    const hkVelocityAccumulator& b = *(const hkVelocityAccumulator*)(base + q[0]);
    float next = 0.0f;
    if (i < count - 1) {
      const Jacobian& nx = j[i + 1];
      const Jacobian& jj = j[i];
      hkVector4 ang;
      hkVector4 lin;
      lin.setMul4(jj.linear, nx.linear);
      ang.setMul4(jj.angular[1], nx.angular[0]);
      const hkVector4& im = b.m_invMasses;
      hkVector4 scaled;
      scaled.setMul4(im.w, lin);
      ang.mul4(im);
      ang.sub4(scaled);
      next = ang.horizontalAdd3();
    }
    rows[i].lower = last;
    rows[i].diag = diagonal - upper * rows[i].lower;
    rows[i].diag = max2(rows[i].diag, 1.1920929e-07f);
    rows[i].upper = next / rows[i].diag;
    last = next;
    upper = rows[i].upper;
  }
}

// FUNCTION: 00bde6a0
void buildChainEnd(int count, float a, float b, float cfm, const int* src, const char* base, int unused7, int unused8, Out& out)
{
  Schema* h = (Schema*)out.m_schemas;
  initHeader(count, a, b, src, h);
  computeRow((Schema*)out.m_schemas, h, count, cfm, base);
  out.m_schemas += h->m_size;
}

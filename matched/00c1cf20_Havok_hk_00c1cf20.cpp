// STATUS: 99.8% case 0x0f/0x10 block: commutative x87 fadd order (t1.y+d.y and horizontalAdd3 x/y); sinks over helper forms, decl orders, pads, self-assigns, knobs: no change
// FUNCTION: 00c1cf20
// NAME: Havok::hk_00c1cf20
// SIZE: 1775
// FLAGS: /O2 /Gy

typedef float hkReal;

struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline void setMul3(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; }
  __forceinline void setSub3(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; }
  __forceinline void mul3(const hkVector4& a) { x = a.x * x; y = a.y * y; z = a.z * z; }
  __forceinline void setAdd3(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; }
  __forceinline hkReal horizontalAdd3() const { return x + y + z; }
};

struct hkpVelocityAccumulator { int pad[4]; hkVector4 m_linearVel; hkVector4 m_angularVel; int pad2[20]; };

struct hk1Lin2AngJacobian {
  hkVector4 m_linear0;
  hkVector4 m_angular[2];
  template<int K> __forceinline hkReal getVelocity(const hkpVelocityAccumulator& a, const hkpVelocityAccumulator& b) const {
    hkVector4 t1; t1.setMul3(a.m_angularVel, m_angular[0]);
    hkVector4 d; d.setSub3(a.m_linearVel, b.m_linearVel);
    hkVector4 t2; t2.setMul3(b.m_angularVel, m_angular[1]);
    d.mul3(m_linear0);
    t1.setAdd3(t2, t1);
    t1.setAdd3(d, t1);
    return t1.horizontalAdd3();
  }
};

struct SchemaHeader { int pad0; unsigned short m_bodyA; unsigned short m_bodyB; int pad8[2]; };

template<class T> __forceinline T min2(T a, T b) { T r; if (a < b) r = a; else r = b; return r; }
#define STORE(v) *out++ = min2(0.0f, v)
extern unsigned char g_hkSchemaStride_01166704[];

namespace Havok {
int hk_00c1cf20(unsigned int unused, const SchemaHeader* hdr, hkpVelocityAccumulator* accs, int maxRows, hkReal* out) {
  const hkpVelocityAccumulator& a = accs[hdr->m_bodyA];
  const hkpVelocityAccumulator& b = accs[hdr->m_bodyB];
  int count = 0;
  const char* p = (const char*)(hdr + 1);
  int idx1 = 1;
  int idx2 = 2;
  for (;;) {
    int op = *p;
    switch (op) {
    case 3: case 7: case 8: case 9: case 0x0b: case 0x0c: case 0x0d: case 0x0e: case 0x15: case 0x16:
      do {
        p += g_hkSchemaStride_01166704[*p];
      } while (*p == (char)op);
      break;
    case 2:
      p += *(const int*)(p + 4);
      break;
    case 0x0f:
    case 0x10: {
      if (idx1 > maxRows) return count;
      count++; idx2++; idx1++;
      const hk1Lin2AngJacobian& j = *(const hk1Lin2AngJacobian*)p;
      hkReal v = j.getVelocity<15>(a, b);
      STORE(v);
      p += 0x30;
      break;
    }
    case 0x11:
    case 0x12: {
      if (idx2 > maxRows) return count;
      count += 2; idx2 += 2; idx1 += 2;
      const hk1Lin2AngJacobian& j0 = *(const hk1Lin2AngJacobian*)p;
      hkReal v0 = j0.getVelocity<17>(a, b);
      STORE(v0);
      const hk1Lin2AngJacobian& j1 = *(const hk1Lin2AngJacobian*)(p + 0x30);
      hkReal v1 = j1.getVelocity<18>(a, b);
      STORE(v1);
      p += 0x70;
      break;
    }
    case 5: {
      if (idx1 > maxRows) return count;
      count++; idx2++; idx1++;
      const hk1Lin2AngJacobian& j = *(const hk1Lin2AngJacobian*)p;
      *out++ = j.getVelocity<5>(a, b);
      p += 0x30;
      break;
    }
    case 6: {
      if (idx1 > maxRows) return count;
      count++; idx2++; idx1++;
      const hk1Lin2AngJacobian& j = *(const hk1Lin2AngJacobian*)p;
      *out++ = j.getVelocity<6>(a, b);
      p += 0x40;
      break;
    }
    case 0: case 1: case 0x13: case 0x14:
      return count;
    }
  }
}
}

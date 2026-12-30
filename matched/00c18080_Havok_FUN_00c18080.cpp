// STATUS: MATCH, no filler, no assembly
// DOES: [Physics] Walks the list of constraint records after a solver run and writes, for every constraint row, the impulse that was applied and the velocity error that is left.
// FLAGS: /O2 /Gy
// SOURCE: the start values of the body pointers, the helper that writes one result and the pointer shared by pair contact and 2d friction were learned from the Halo 3 decompilation (github.com/summers-aaron/halo-3, MIT, Copyright (c) 2026 Aaron Summers), which has the same Havok code for the Xbox 360.
// NOTE: the member functions of hkVector4 differ in wording (name or index) only to give the operand order of the original; they all compute the plain product, sum or difference.
struct hkSimdReal { float r; hkSimdReal(float f) : r(f) {} operator float() const { return r; } };
struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
__forceinline float& operator()(int i) { return (&x)[i]; } __forceinline float operator()(int i) const { return (&x)[i]; }
__forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = b.x * a.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
__forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
__forceinline void mul4(const hkVector4& a) { (*this)(0) *= a.x; (*this)(1) *= a.y; (*this)(2) *= a.z; (*this)(3) *= a.w; }
__forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
__forceinline void sub4(const hkVector4& a) { (*this)(0) = (*this)(0) - a.x; (*this)(1) = (*this)(1) - a.y; z = z - a.z; w = w - a.w; }
__forceinline hkSimdReal horizontalAdd3() const { const float s = y + x + z; return s; }
__forceinline void mul4A(const hkVector4& a) { x = x * a.x; (*this)(1) *= a.y; (*this)(2) *= a.z; (*this)(3) *= a.w; }
__forceinline void setMul4B(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = b(2) * a.z; (*this)(3) = b.w * a(3); }
__forceinline void setMul4C(const hkVector4& a, const hkVector4& b) { x = b.x * a.x; y = a.y * b(1); (*this)(2) = b(2) * a(2); (*this)(3) = a.w * b(3); }
__forceinline void setMul4F(const hkVector4& a, const hkVector4& b) { x = a(0) * b.x; y = a.y * b.y; z = a.z * b.z; (*this)(3) = a.w * b.w; }
__forceinline void add4H(const hkVector4& a) { x += a.x; y += a.y; (*this)(2) = a.z + (*this)(2); (*this)(3) += a.w; }
};
struct Body {
  hkVector4 m0;
  hkVector4 m10;
  hkVector4 m20;
  hkVector4 m30;
  hkVector4 p;
  hkVector4 v;
  hkVector4 m60;
  hkVector4 m70;
  Body& operator=(const Body& o);
};
struct Jac { __forceinline char type() const { return *(const char*)this; } hkVector4 lin; hkVector4 angA; hkVector4 angB; };
struct JacP { hkVector4 linA; hkVector4 linB; hkVector4 angA; hkVector4 angB; };
struct JacA { __forceinline char type() const { return *(const char*)this; } hkVector4 a; hkVector4 b; };
struct hkSolverInfo {
  char pad0[0x50];
  float m_tau;
  float pad54;
  float m_damping;
  char pad5c[0x124 - 0x5c];
  float m_f124;
  float pad128;
  int m_i12c;
};
struct hkSolverResults { float m_impulseApplied; float m_rhs; };
struct Lim { float min; float max; float m8; float f; float m10; };
struct LimSet { unsigned char flags; __forceinline int get(int i) const { return (flags >> (i * 2)) & 3; } char pad[3]; Lim lim[3]; };

extern const unsigned char g_elemTempSize[];
extern const unsigned char g_schemaSize[];
float Max_Float(float a, float b);
float Math_MinFloat(float a, float b);

static __forceinline float JacVel(const Body* ba, const Body* bb, const Jac* j) {
  const hkVector4& ja = j->angA; hkVector4 t1; t1.setMul4(ja, ba->v);
  hkVector4 d; d.setSub4(ba->p, bb->p);
  hkVector4 t3; t3.setMul4(j->angB, bb->v);
  d.mul4A(j->lin);
  t1.add4(t3);
  t1.add4(d);
  return t1.horizontalAdd3();
}
static __forceinline float JacVel2(const Body* ba, const Body* bb, const Jac* j) {
  hkVector4 t1; t1.setMul4(j->angA, ba->v);
  hkVector4 d; d.setSub4(ba->p, bb->p);
  hkVector4 t3; t3.setMul4(j->angB, bb->v);
  d.mul4A(j->lin);
  t1.add4(t3);
  t1.add4(d);
  return t1.horizontalAdd3();
}
static __forceinline float JacAngVel(const Body* ba, const Body* bb, const JacA* j) {
  const hkVector4& va = ba->v; hkVector4 v1; v1.setMul4(j->a, va);
  hkVector4 v2; v2.setMul4(j->b, bb->v);
  v1.add4(v2);
  return v1.horizontalAdd3();
}
static __forceinline float ErrorScaled(const Body* ba, const Body* bb, const Jac* j, float x, float y) {
  hkVector4 t1; t1.setMul4(j->angA, ba->v);
  hkVector4 d; d.setSub4(ba->p, bb->p);
  hkVector4 t3; t3.setMul4(j->angB, bb->v);
  d.mul4(j->lin);
  t1.add4(t3);
  t1.add4(d);
  float r = j->lin.w * x;
  float m = t1.horizontalAdd3() * y;
  return r - m;
}

static __forceinline void SeparationVec(const Body* ba, const Body* bb, const JacP* j, hkVector4& a0) {
  const hkVector4& vb = bb->v; const hkVector4& lB = bb->p;
  a0.setMul4B(j->angA, ba->v);
  hkVector4 a1; a1.setMul4C(j->angB, vb);
  hkVector4 l0; l0.setMul4(ba->p, j->linA);
  hkVector4 l1; l1.setMul4(lB, j->linB);
  a0.add4(a1);
  l0.sub4(l1);
  a0.add4(l0);
}

static __forceinline float ResidualTerm(const Body* ba, const Body* bb, const JacA* j, float x, float y) {
  const hkVector4& va = ba->v; const hkVector4& vb = bb->v; hkVector4 v1; v1.setMul4F(j->a, va);
  hkVector4 v2; v2.setMul4(j->b, vb);
  v1.add4(v2);
  const float w = j->b.w;
  float d = v1.horizontalAdd3();
  return w * x - d * y;
}

static __forceinline void WriteRes(float imp, float rhs, hkSolverResults* r) { r->m_impulseApplied = imp; r->m_rhs = rhs; }
static __forceinline const char* skipRet(const float*& tp, const char* p) { for (;;) { const char t = p[0]; if (t <= 4) return p; if (t >= 0x17) return p; tp += g_elemTempSize[t]; p += g_schemaSize[p[0]]; } }
#define NEXT_RES(r) r = (hkSolverResults*)((char*)r + stride)

// FUNCTION: 00c18080
void Havok_FUN_00c18080(const hkSolverInfo& info, const float* tempIn, const char* sIn, const char* accums)
{
  const float* temp = tempIn;
  const Body* A = 0;
  const Body* B = 0;
  float tau = info.m_tau * info.m_f124;
  float damp = info.m_damping * info.m_f124;
  float f66 = (float)info.m_i12c * info.m_f124;
  float f2 = info.m_f124;
  hkSolverResults* res = 0;
  Body tmpAcc;
  const char* s = sIn;
  const Jac* j;
  const JacA* ja;
  const float* nt;
  float f;
  int stride;
  const Jac* pairJac;
nextHeader:
  res = *(hkSolverResults* const*)(s + 8);
  stride = *(const unsigned char*)(s + 1);
  A = (const Body*)accums + ((const unsigned short*)s)[2];
  B = (const Body*)accums + ((const unsigned short*)s)[3];
  s += 0x10;
  if (res == 0) {
    if (s[0] > 4) s = skipRet(temp, s);
  }
  for (;;) {
    const unsigned char type = (unsigned char)s[0];
    switch (s[0]) {
    case 1:
      goto nextHeader;
    case 3:
      res = (hkSolverResults*)((char*)res + *(const unsigned char*)(s + 4) * stride);
      s += 0x10;
      break;
    case 17:
    case 18: {
      pairJac = (const Jac*)s;
      s += 0x70;
      float r0 = ErrorScaled(A, B, &pairJac[0], tau, f66);
      const Jac* second = &pairJac[1];
      float r1 = ErrorScaled(A, B, second, tau, f66);
      res->m_impulseApplied = temp[0];
      res->m_rhs = r0;
      NEXT_RES(res);
      WriteRes(temp[1], r1, res);
      NEXT_RES(res);
      temp += 2;
      break;
    }
    case 6:
    case 7:
      j = (const Jac*)s;
      s += 0x40;
      goto bil;
    case 5:
    case 15:
    case 16:
      j = (const Jac*)s;
      s += 0x30;
    bil: {
      float r = ErrorScaled(A, B, j, tau, f66);
      res->m_impulseApplied = temp[0];
      res->m_rhs = r;
      NEXT_RES(res);
      temp += 1;
      break;
    }
    case 9:
      j = (const Jac*)s;
      f = temp[1];
      ((Jac*)s)->lin.w += temp[2];
      s += 0x50;
      nt = temp + g_elemTempSize[*(s - 0x50)];
      goto fric;
    case 8:
      j = (const Jac*)s;
      f = temp[1];
      s += 0x40;
      nt = temp + g_elemTempSize[(signed char)type];
    fric: {
      float r = ErrorScaled(A, B, j, tau, f66);
      res->m_impulseApplied = temp[0];
      res->m_rhs = r * f;
      goto store;
    }
    case 11:
      ja = (const JacA*)s;
      s += 0x20;
      goto ang;
    case 12:
      ja = (const JacA*)s;
      s += 0x30;
    ang: {
      float r = ResidualTerm(A, B, ja, f2, f66);
      res->m_impulseApplied = temp[0];
      res->m_rhs = r;
      NEXT_RES(res);
      temp += 1;
      break;
    }
    case 14:
      ja = (const JacA*)s;
      f = temp[1];
      ((JacA*)s)->b(3) += temp[2];
      s += 0x40;
      nt = temp + g_elemTempSize[*(s - 0x40)];
      goto angf;
    case 13:
      ja = (const JacA*)s;
      f = temp[1];
      s += 0x30;
      nt = temp + g_elemTempSize[(signed char)type];
    angf: {
      float r = ResidualTerm(A, B, ja, f2, f66);
      res->m_impulseApplied = temp[0];
      res->m_rhs = r * f;
    store:
      NEXT_RES(res);
      temp = nt;
      break;
    }
    case 10: {
      const JacP* jp = (const JacP*)s;
      s += 0x40;
      hkVector4 a0; SeparationVec(A, B, jp, a0);
      float r = jp->linA.w; f = a0.horizontalAdd3();
      res->m_impulseApplied = temp[0];
      r = r * tau; f = f * f66;
      res->m_rhs = r - f;
      NEXT_RES(res);
      temp += 1;
      break;
    }
    case 19: {
      const char* base = s; pairJac = (const Jac*)base;
      f = temp[2];
      s += 0x70;
      float r0 = ErrorScaled(A, B, &pairJac[0], damp, f66);
      float r1 = ErrorScaled(A, B, &pairJac[1], damp, f66);
      hkSolverResults* o = *(hkSolverResults* const*)((const char*)base + 0x68);
      const float t1 = temp[1];
      o[0].m_impulseApplied = temp[0];
      o[0].m_rhs = r0 * f;
      o[1].m_impulseApplied = t1;
      o[1].m_rhs = r1 * f;
      temp += 3;
      break;
    }
    case 20: {
      j = (const Jac*)s; f = temp[3];
      float* o = *(float* const*)(s + 0x8c);
      s += 0x90;
      float rv0 = JacVel(A, B, &j[0]);
      const Jac* j1 = j + 1;
      float rv1 = JacVel2(A, B, j1);
      float rhs1 = j1->lin.w * damp;
      float rv2 = JacAngVel(A, B, (const JacA*)&j[2]);
      float rhs2 = ((const JacA*)&j[2])->b.w;
      float rhs0 = j[0].lin.w * damp;
      rv0 = rv0 * f66;
      float r0 = rhs0 - rv0;
      r0 = r0 * f;
      temp += 4;
      const float imp1 = temp[-3];
      o[0] = temp[-4];
      o[1] = r0;
      o[2] = imp1;
      rv1 = rv1 * f66;
      float r1 = rhs1 - rv1;
      o[3] = r1 * f;
      o[4] = temp[-2];
      float r2 = rhs2 * damp - rv2 * f66;
      r2 = r2 * f;
      o[5] = f * r2;
      break;
    }
    case 22: {
      const hkVector4* v = (const hkVector4*)s;
      s += 0x20;
      if (*(const int*)((const char*)v + 0x10) == 0) {
        tmpAcc = *A;
        A = &tmpAcc;
      } else {
        tmpAcc = *B;
        B = &tmpAcc;
      }
      tmpAcc.m10.add4(*v);
      tmpAcc.p.add4H(*v);
      break;
    }
    case 21:
      s += 0x20;
      break;
    case 24: {
      const Jac* j = (const Jac*)(s + 0x10);
      if (res != 0) {
        const int* offs = (const int*)(s + (*(const unsigned short*)(s + 2) << 6) + 0x14);
        const unsigned short* np = (const unsigned short*)(s + 2); for (int i = 0; i < *np; i++) {
          const Body* a = (const Body*)(accums + offs[i]);
          const Body* b = (const Body*)(accums + offs[i + 1]);
          float r = ErrorScaled(a, b, j, f2, f66);
          res->m_impulseApplied = temp[0];
          res->m_rhs = r;
          NEXT_RES(res);
          temp++;
          j++;
        }
      } else {
        temp += *(const unsigned short*)(s + 2);
      }
      s += *(const int*)(s + 4);
      break;
    }
    case 25: {
      const Jac* j = (const Jac*)(s + 0x10);
      if (res != 0) {
        const int* offs = (const int*)(s + *(const unsigned short*)(s + 2) * 0x130 + 0x20);
        for (int i = 0; i < *(const unsigned short*)(s + 2) * 3; i++) {
          const Body* a = (const Body*)(accums + offs[i]);
          const Body* b = (const Body*)(accums + offs[i + 1]);
          float r = ErrorScaled(a, b, j, f2, f66);
          res->m_impulseApplied = temp[0];
          res->m_rhs = r;
          NEXT_RES(res);
          temp++;
          j++;
        }
      } else {
        temp += *(const unsigned short*)(s + 2) * 3;
      }
      const int size = *(const int*)(s + 4); s += size;
      break;
    }
    case 2:
      s += *(const int*)(s + 4);
      break;
    case 26: {
      char* const* flags = (char* const*)(s + 8);
      for (int i = 0; i < *(const unsigned short*)(s + 4); i++)
        (*flags)[i] = s[*(const unsigned short*)(s + 4) * 0x4f4 + i * 0x40 + 0x44];
      const JacA* q = (const JacA*)(s + *(const unsigned short*)(s + 4) * 0x90 + 0x20);
      if (res != 0) {
        const int* offs = (const int*)(s + *(const unsigned short*)(s + 4) * 0x4f0 + 0x40);
        const Jac* p = (const Jac*)(s + 0x20);
        for (int jj = 0; jj < *(const unsigned short*)(s + 4); jj++) {
          const Body* a = (const Body*)(accums + offs[jj]);
          const Body* b = (const Body*)(accums + offs[jj + 1]);
          hkSolverResults* rp = res + 3;
          for (int k = 0; k < 3; k++) {
            const Jac* pk = &p[k];
            const float r0 = ErrorScaled(a, b, pk, f2, f66);
            res->m_impulseApplied = temp[k];
            res->m_rhs = r0;
            float r = ResidualTerm(a, b, &q[k], f2, f66);
            const float impAng = temp[3 + k];
            rp[k].m_impulseApplied = impAng;
            rp[k].m_rhs = r;
            const LimSet* ls = (const LimSet*)(s + *(const unsigned short*)(s + 4) * 0x4f4 + jj * 0x40 + 0x44);
            if (ls->get(k) == 3) {
              const Lim& lim = ls->lim[k];
              float d = lim.max / q[k].a.w;
              r = Max_Float(r, d * info.m_f124 / lim.f * 1.5);
              rp[k].m_rhs = r;
            }
            if (ls->get(k) == 1) {
              const Lim& lim = ls->lim[k];
              float d = lim.min / q[k].a.w;
              rp[k].m_rhs = Math_MinFloat(r, d * info.m_f124 / lim.f * 1.5);
            }
          }
          const int step = stride * 6;
          res = (hkSolverResults*)((char*)res + step);
          p += 3; q += 3;
          temp += 6;
        }
      } else {
        temp += *(const unsigned short*)(s + 4) * 6;
      }
      const int size = *(const int*)(s + 0x10); s += size;
      break;
    }
    case 0:
      return;
    default:
      break;
    }
  }
}

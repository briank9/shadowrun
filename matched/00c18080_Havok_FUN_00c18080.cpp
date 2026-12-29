// STATUS: PARTIAL 99.3% schema walker, 7080 of 7080 bytes, no filler; left: x87 operand order in five places (they follow the symbol numbers) and the reload order at the end of case 26
// DOES: [Physics] Walks the list of constraint records after a solver run and writes, for every constraint row, the impulse that was applied and the velocity error that is left.
// FLAGS: /O2 /Gy
struct hkSimdReal { float r; hkSimdReal(float f) : r(f) {} operator float() const { return r; } };
struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
__forceinline float& operator()(int i) { return (&x)[i]; } __forceinline float operator()(int i) const { return (&x)[i]; }
__forceinline float& at(int i) { return (*this)(i); } __forceinline float at(int i) const { return (*this)(i); }
__forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
__forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = (&a.x)[0] - (&b.x)[0]; y = (&a.x)[1] - (&b.x)[1]; z = (&a.x)[2] - (&b.x)[2]; w = (&a.x)[3] - (&b.x)[3]; }
__forceinline void mul4(const hkVector4& a) { (*this)(0) *= a.x; (*this)(1) *= a.y; (*this)(2) *= a.z; (*this)(3) *= a.w; }
__forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
__forceinline void sub4(const hkVector4& a) { x = x - (&a.x)[0]; y = y - (&a.x)[1]; z = z - (&a.x)[2]; w = w - (&a.x)[3]; }
__forceinline hkSimdReal horizontalAdd3() const { const float s = y + x + z; return s; }
__forceinline void mul4A(const hkVector4& a) { x = x * a.x; (*this)(1) *= a.y; (*this)(2) *= a.z; (*this)(3) *= a.w; }
__forceinline void setMul4B(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = b(2) * a(2); (*this)(3) = b.w * a(3); }
__forceinline void setMul4C(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; (*this)(2) = b(2) * (&a.x)[2]; w = a.w * b.w; }
__forceinline void setMul4D(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a(2) * b(2); w = a.w * b.w; }
__forceinline void setMul4E(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a(3) * b(3); }
__forceinline void setMul4F(const hkVector4& a, const hkVector4& b) { x = a(0) * (&b.x)[0]; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
__forceinline void setMul4G(const hkVector4& a, const hkVector4& b) { x = a(0) * b(0); y = a.y * b.y; z = a.z * b.z; (*this)(3) = b.w * (&a.x)[3]; }
__forceinline void add4H(const hkVector4& a) { x += a.x; y += a.y; (*this)(2) = (&a.x)[2] + (*this)(2); (*this)(3) += (&a.x)[3]; }
__forceinline hkSimdReal horizontalAdd3I() const { return (y + x) + z; }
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
  hkVector4 t1; t1.setMul4(j->angA, ba->v);
  hkVector4 d; const hkVector4& pa = ba->p; d.setSub4(pa, bb->p);
  const hkVector4& rb1 = bb->v; hkVector4 t3; t3.setMul4(j->angB, rb1);
  d.mul4A(j->lin);
  t1.add4(t3);
  t1.add4(d);
  return t1.horizontalAdd3();
}
static __forceinline float JacAngVel(const Body* ba, const Body* bb, const JacA* j) {
  hkVector4 v1; v1.setMul4(j->a, ba->v);
  const hkVector4& ra3 = j->b; hkVector4 v2; v2.setMul4(ra3, bb->v);
  v1.add4(v2);
  return v1.horizontalAdd3I();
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
  const hkVector4& vB = bb->v; const hkVector4& lB = bb->p; const hkVector4& lA = ba->p;
  a0.setMul4B(j->angA, ba->v);
  const hkVector4& ra6 = j->angB; hkVector4 a1; a1.setMul4C(ra6, vB);
  hkVector4 l0; l0.setMul4D(lA, j->linA);
  const hkVector4& rb8 = j->linB; hkVector4 l1; l1.setMul4E(lB, rb8);
  a0.add4(a1);
  l0.sub4(l1);
  a0.add4(l0);
}

static __forceinline float ResidualTerm(const Body* ba, const Body* bb, const JacA* j, float x, float y) {
  const hkVector4& vb = bb->v; const hkVector4& va = ba->v;
  const hkVector4& ra9 = va; hkVector4 v1; v1.setMul4F(ra9, j->a);
  const hkVector4& rb10 = j->b; hkVector4 v2; v2.setMul4G(vb, rb10);
  v1.add4(v2);
  const float w = j->b.w;
  float d = v1.horizontalAdd3();
  return w * x - d * y;
}

static __forceinline const char* skipRet(const float*& tp, const char* p) { for (;;) { const char t = p[0]; if (t <= 4) return p; if (t >= 0x17) return p; tp += g_elemTempSize[t]; p += g_schemaSize[p[0]]; } }
#define NEXT_RES(r) r = (hkSolverResults*)((char*)r + stride)

// FUNCTION: 00c18080
void Havok_FUN_00c18080(const hkSolverInfo& info, const float* tempIn, const char* sIn, const char* accums)
{
  const float* temp = tempIn;
  const char* s = sIn;
  float tau = info.m_tau * info.m_f124;
  float damp = info.m_damping * info.m_f124;
  float f66 = (float)info.m_i12c * info.m_f124;
  float f2 = info.m_f124;
  const Body* A;
  const Body* B;
  hkSolverResults* res;
  int stride;
  Body tmpAcc;

  const Jac* j;
  const JacA* ja;
  const float* nt;

  float f;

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
      const Jac* q17 = (const Jac*)s;
      s += 0x70;
      float r0 = ErrorScaled(A, B, &q17[0], tau, f66);
      float r1 = ErrorScaled(A, B, &q17[1], tau, f66);
      const float imp = temp[0];
      res->m_impulseApplied = imp;
      res->m_rhs = r0;
      NEXT_RES(res);
      res->m_impulseApplied = temp[1];
      res->m_rhs = r1;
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
      const char* base = s; j = (const Jac*)base;
      f = temp[2];
      s += 0x70;

      float r0 = ErrorScaled(A, B, &j[0], damp, f66);
      float r1 = ErrorScaled(A, B, &j[1], damp, f66);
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
      float rv1 = JacVel(A, B, j1);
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
      s += *(const int*)(s + 4);
      break;
    }
    case 2:
      s += *(const int*)(s + 4);
      break;
    case 26: {
      for (int i = 0; i < *(const unsigned short*)(s + 4); i++)
        (*(char* const*)(s + 8))[i] = s[*(const unsigned short*)(s + 4) * 0x4f4 + i * 0x40 + 0x44];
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
            float r = ErrorScaled(a, b, pk, f2, f66);
            res->m_impulseApplied = temp[k];
            res->m_rhs = r;
            r = ResidualTerm(a, b, &q[k], f2, f66);
            rp[k].m_impulseApplied = temp[3 + k];
            rp[k].m_rhs = r;
            const LimSet* ls = (const LimSet*)(s + *(const unsigned short*)(s + 4) * 0x4f4 + jj * 0x40 + 0x44);
            if (ls->get(k) == 3) {
              float d = ls->lim[k].max / q[k].a.w;
              r = Max_Float(r, d * info.m_f124 / ls->lim[k].f * 1.5);
              rp[k].m_rhs = r;
            }
            if (ls->get(k) == 1) {
              float d = ls->lim[k].min / q[k].a.w;
              rp[k].m_rhs = Math_MinFloat(r, d * info.m_f124 / ls->lim[k].f * 1.5);
            }
          }
          res = (hkSolverResults*)((char*)res + stride * 6);
          p += 3; q += 3;
          temp += 6;
        }
      } else {
        temp += *(const unsigned short*)(s + 4) * 6;
      }
      s += *(const int*)(s + 0x10);
      break;
    }
    case 0:
      return;
    default:
      break;
    }
  }
}

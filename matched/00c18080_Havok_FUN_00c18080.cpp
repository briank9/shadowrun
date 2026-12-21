// STATUS: 23.0% hkExportImpulsesAndRhs-shaped schema walker; register roles and frame size match, scalar spill-slot roles, t1 vector slots (cases 5/8/10/17/19) and some x87 operand orders differ
// FLAGS: /O2 /Gy
__forceinline float Pad(float a) { float q = a; return q; }
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct hkSimdReal { float r; hkSimdReal(float f) : r(f) {} operator float() const { return r; } };
struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
  void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  void mul4(const hkVector4& a) { x = a.x * x; y = a.y * y; z = a.z * z; w = a.w * w; }
  void add4(const hkVector4& a) { x += a.x; { float& q = y; q += a.y; } z += a.z; w += a.w; }
  void sub4(const hkVector4& a) { x -= a.x; y -= a.y; z -= a.z; w -= a.w; }
  hkSimdReal horizontalAdd3() const { return x + y + z; }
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
struct Jac { hkVector4 lin; hkVector4 angA; hkVector4 angB; };
struct JacP { hkVector4 linA; hkVector4 linB; hkVector4 angA; hkVector4 angB; };
struct JacA { hkVector4 a; hkVector4 b; };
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
struct LimSet { unsigned char flags; char pad[3]; Lim lim[3]; };

extern const unsigned char g_elemTempSize[];
extern const unsigned char g_schemaSize[];
float Max_Float(float a, float b);
float Math_MinFloat(float a, float b);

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

static __forceinline float SeparationTerm(const Body* ba, const Body* bb, const JacP* j, float x, float y) {
  const hkVector4& lA = ba->p; const hkVector4& vB = bb->v; const hkVector4& lB = bb->p;
  hkVector4 a0; a0.setMul4(j->angA, ba->v);
  hkVector4 a1; a1.setMul4(vB, j->angB);
  hkVector4 l0; l0.setMul4(lA, j->linA);
  hkVector4 l1; l1.setMul4(lB, j->linB);
  a0.add4(a1);
  l0.sub4(l1);
  a0.add4(l0);
  float r = J_(j->linA.w * x);
  float s = a0.horizontalAdd3();
  float d = s * y;
  float res = r - d;
  return res;
}

static __forceinline float ResidualTerm(const Body* ba, const Body* bb, const JacA* j, float x, float y) {
  const hkVector4& va = ba->v; const hkVector4& vb = bb->v;
  hkVector4 v1; v1.setMul4(va, j->a);
  hkVector4 v2; v2.setMul4(j->b, vb);
  v1.add4(v2);
  float d = v1.horizontalAdd3();
  return j->b.w * x - d * y;
}

#define NEXT_RES(r) r = (hkSolverResults*)((char*)r + stride)

// FUNCTION: 00c18080
void Havok_FUN_00c18080(const hkSolverInfo& info, const float* tempIn, const char* sIn, const char* accums)
{
  const float* temp = tempIn;
  const char* s = sIn;
  float tau = Pad(info.m_tau) * info.m_f124;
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
  float f;

nextHeader:
  A = (const Body*)(accums + (*(const unsigned short*)(s + 4) << 7));
  B = (const Body*)(accums + (*(const unsigned short*)(s + 6) << 7));
  res = *(hkSolverResults* const*)(s + 8);
  stride = *(const unsigned char*)(s + 1);
  s += 0x10;
  if (res == 0) {
    while (s[0] > 4 && s[0] < 0x17) {
      temp += g_elemTempSize[s[0]];
      s += g_schemaSize[s[0]];
    }
  }
  for (;;) {
    switch (s[0]) {
    case 0:
      return;
    case 1:
      goto nextHeader;
    case 2:
      s += *(const int*)(s + 4);
      break;
    case 3:
      res = (hkSolverResults*)((char*)res + *(const unsigned char*)(s + 4) * stride);
      s += 0x10;
      break;
    case 17:
    case 18: {
      j = (const Jac*)s;
      s += 0x70;
      float r0 = ErrorScaled(A, B, &j[0], tau, f66);
      float r1 = ErrorScaled(A, B, &j[1], tau, f66);
      res->m_impulseApplied = temp[0];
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
      s += 0x50;
      ((Jac*)j)->lin.w += temp[2];
      goto fric;
    case 8:
      j = (const Jac*)s;
      f = temp[1];
      s += 0x40;
    fric: {
      const float* nt = temp + g_elemTempSize[*(const char*)j];
      float r = ErrorScaled(A, B, j, tau, f66);
      res->m_impulseApplied = temp[0];
      res->m_rhs = r * f;
      NEXT_RES(res);
      temp = nt;
      break;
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
      s += 0x40;
      ((JacA*)ja)->b.w += temp[2];
      goto angf;
    case 13:
      ja = (const JacA*)s;
      f = temp[1];
      s += 0x30;
    angf: {
      const float* nt = temp + g_elemTempSize[*(const char*)ja];
      float r = ResidualTerm(A, B, ja, f2, f66);
      res->m_impulseApplied = temp[0];
      res->m_rhs = r * f;
      NEXT_RES(res);
      temp = nt;
      break;
    }
    case 10: {
      const JacP* jp = (const JacP*)s;
      s += 0x40;
      float r = SeparationTerm(A, B, jp, tau, f66);
      res->m_impulseApplied = temp[0];
      res->m_rhs = r;
      NEXT_RES(res);
      temp += 1;
      break;
    }
    case 19: {
      j = (const Jac*)s;
      f = temp[2];
      s += 0x70;
      float r0 = ErrorScaled(A, B, &j[0], damp, f66);
      float r1 = ErrorScaled(A, B, &j[1], damp, f66);
      hkSolverResults* o = *(hkSolverResults* const*)((const char*)j + 0x68);
      o[0].m_impulseApplied = temp[0];
      o[0].m_rhs = r0 * f;
      o[1].m_impulseApplied = temp[1];
      o[1].m_rhs = r1 * f;
      temp += 3;
      break;
    }
    case 20: {
      j = (const Jac*)s;
      f = temp[3];
      hkSolverResults* o = *(hkSolverResults* const*)((const char*)j + 0x8c);
      s += 0x90;
      float r0 = ErrorScaled(A, B, &j[0], damp, f66);
      float r1 = ErrorScaled(A, B, &j[1], damp, f66);
      float r2 = ResidualTerm(A, B, (const JacA*)&j[2], damp, f66);
      temp += 4;
      o[0].m_impulseApplied = temp[-4];
      o[0].m_rhs = r0 * f;
      o[1].m_impulseApplied = temp[-3];
      o[1].m_rhs = r1 * f;
      o[2].m_impulseApplied = temp[-2];
      o[2].m_rhs = (r2 * f) * f;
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
      tmpAcc.p.add4(*v);
      break;
    }
    case 21:
      s += 0x20;
      break;
    case 24: {
      j = (const Jac*)(s + 0x10);
      if (res == 0) {
        temp += *(const unsigned short*)(s + 2);
      } else {
        const int* offs = (const int*)(s + (*(const unsigned short*)(s + 2) << 6) + 0x14);
        for (int i = 0; i < *(const unsigned short*)(s + 2); i++) {
          const Body* a = (const Body*)(accums + offs[i]);
          const Body* b = (const Body*)(accums + offs[i + 1]);
          float r = ErrorScaled(a, b, j, f2, f66);
          res->m_impulseApplied = temp[0];
          res->m_rhs = r;
          NEXT_RES(res);
          temp++;
          j++;
        }
      }
      s += *(const int*)(s + 4);
      break;
    }
    case 25: {
      j = (const Jac*)(s + 0x10);
      if (res == 0) {
        temp += *(const unsigned short*)(s + 2) * 3;
      } else {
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
      }
      s += *(const int*)(s + 4);
      break;
    }
    case 26: {
      for (int i = 0; i < *(const unsigned short*)(s + 4); i++)
        (*(char* const*)(s + 8))[i] = s[*(const unsigned short*)(s + 4) * 0x4f4 + i * 0x40 + 0x44];
      const JacA* q = (const JacA*)(s + *(const unsigned short*)(s + 4) * 0x90 + 0x20);
      if (res == 0) {
        temp += *(const unsigned short*)(s + 4) * 6;
      } else {
        const int* offs = (const int*)(s + *(const unsigned short*)(s + 4) * 0x4f0 + 0x40);
        const Jac* p = (const Jac*)(s + 0x20);
        for (int jj = 0; jj < *(const unsigned short*)(s + 4); jj++) {
          const Body* a = (const Body*)(accums + offs[jj]);
          const Body* b = (const Body*)(accums + offs[jj + 1]);
          for (int k = 0; k < 3; k++) {
            float r = ErrorScaled(a, b, p, f2, f66);
            res->m_impulseApplied = temp[k];
            res->m_rhs = r;
            float r2 = ResidualTerm(a, b, q, f2, f66);
            res[3 + k].m_impulseApplied = temp[3 + k];
            res[3 + k].m_rhs = r2;
            const LimSet* ls = (const LimSet*)(s + *(const unsigned short*)(s + 4) * 0x4f4 + jj * 0x40 + 0x44);
            if (((ls->flags >> (k * 2)) & 3) == 3) {
              float d = ls->lim[k].max / q->a.w;
              r2 = Max_Float(r2, d * info.m_f124 / ls->lim[k].f * 1.5);
              res[3 + k].m_rhs = r2;
            }
            if (((ls->flags >> (k * 2)) & 3) == 1) {
              float d = ls->lim[k].min / q->a.w;
              res[3 + k].m_rhs = Math_MinFloat(r2, d * info.m_f124 / ls->lim[k].f * 1.5);
            }
            q++;
            p++;
          }
          res = (hkSolverResults*)((char*)res + stride * 6);
          temp += 6;
        }
      }
      s += *(const int*)(s + 0x10);
      break;
    }
    default:
      break;
    }
  }
}

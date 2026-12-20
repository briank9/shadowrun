// STATUS: 58.0%
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Havok::hk_00b59040 (00b59040)
extern "C" double __cdecl acos(double x);
struct Inner {
  char pad[0x30];
  float v[4];
};
struct Holder {
  char pad[0x18];
  Inner* m_inner;
};
struct Out {
  float f0[4];
  float f10[4];
  float f20, f24, f28, pad2c;
  float f30[6];
  Holder* f48;
  float f4c;
  float f50[5];
  float f64;
  float f68;
  int f6c;
  unsigned char f70;
};
struct Obj {
  char pad0[0x10];
  float m10[4];
  char pad1[0x10];
  Holder* m30;
  float m34, m38, pad3c;
  float m40[6];
  float m58;
  float m5c;
  float m60[5];
  char pad2[0x30];
  float ma4;
  float ma8;
  int mac;
  unsigned char mb0;
  void fill(Out* out) const {
    Inner* in = m30->m_inner;
    out->f0[0] = in->v[0];
    out->f0[1] = in->v[1];
    out->f0[2] = in->v[2];
    out->f0[3] = in->v[3];
    out->f10[0] = m10[0];
    out->f10[1] = m10[1];
    out->f10[2] = m10[2];
    out->f10[3] = m10[3];
    out->f48 = m30;
    out->f20 = m34;
    out->f24 = m38;
    out->f28 = m5c;
    out->f30[0] = m40[0];
    out->f30[1] = m40[1];
    out->f30[2] = m40[2];
    out->f30[3] = m40[3];
    out->f30[4] = m40[4];
    out->f30[5] = m40[5];
    out->f4c = m58;
    out->f50[0] = m60[0];
    out->f50[1] = m60[1];
    out->f50[2] = m60[2];
    out->f50[3] = m60[3];
    out->f50[4] = m60[4];
    float x = ma4;
    float ax = (x < 0.0f) ? -x : x;
    float ang;
    if (ax < 1.0f) {
      ang = (float)acos((double)x);
    } else {
      ang = (x <= 0.0f) ? 3.1415927f : 0.0f;
    }
    out->f64 = ang;
    out->f68 = ma8;
    out->f6c = mac;
    out->f70 = mb0;
  }
};
// FUNCTION: 00b59040 ?fill@Obj@@QBEXPAUOut@@@Z
void fn(const Obj* self, Out* out) { self->fill(out); }

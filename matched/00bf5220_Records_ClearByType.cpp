// STATUS: 83.5% V4 copy store order in prologue and x87 fld/fadd operand parity of the 4 adds differ
// FLAGS: /O2 /Gy
struct __declspec(align(16)) V4 {
  float q[4];
  inline void setZero4() { q[0] = q[1] = q[2] = q[3] = 0.0f; }
  inline void setAdd4(const V4& a, const V4& b) { q[0] = a.q[0] + b.q[0]; q[1] = a.q[1] + b.q[1]; q[2] = a.q[2] + b.q[2]; q[3] = a.q[3] + b.q[3]; }
  inline void add4(const V4& a) { q[0] += a.q[0]; q[1] += a.q[1]; q[2] += a.q[2]; q[3] += a.q[3]; }
};

struct Info {
  char pad_0[0x10];
  V4 vec;        // +0x10
};

struct Rec {
  unsigned char type;   // +0x00
  char pad_1[0xf];
  V4 pos;               // +0x10
  char pad_20[0x20];
  V4 a;                 // +0x40
  V4 b;                 // +0x50
  char pad_60[0x20];
};

// FUNCTION: 00bf5220
int Records_ClearByType(const Info* info, Rec* p, Rec* end)
{
  V4 v = info->vec;
  Rec* e = end;
  if (!end) e = (Rec*)-1;
  while (p < e) {
    switch (p->type) {
    case 1:
      p->a.setZero4();
      p->b.setZero4();
      p++;
      break;
    case 0:
      do {
        p->a.setZero4();
        p->b.setZero4();
        p->pos.add4(v);
        p++;
      } while (p->type == 0 && p < e);
      break;
    case 2:
      return 1;
    default:
      __debugbreak();
      break;
    }
  }
  return 1;
}

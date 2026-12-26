// STATUS: MATCH
// Clears the two accumulator vectors of each 0x80-byte record; type-0 records also get info->vec added to pos.
// add4 as a 4-iteration loop fixes the x87 fadd operand order; the named record pointer set between the
// vector copy and `e` fixes the prologue schedule.
// FLAGS: /O2 /Gy
// DOES: [Physics] Clears the sums of all bodies before solving and adds gravity to the speed of the normal ones.
// NAME: hkSolver_ClearAccumulators
struct __declspec(align(16)) V4 {
  float q[4];
  inline void setZero4() { q[0] = q[1] = q[2] = q[3] = 0.0f; }
  inline void setAdd4(const V4& a, const V4& b) { q[0] = a.q[0] + b.q[0]; q[1] = a.q[1] + b.q[1]; q[2] = a.q[2] + b.q[2]; q[3] = a.q[3] + b.q[3]; }
  inline void add4(const V4& a) { for (int i = 0; i < 4; i++) q[i] += a.q[i]; }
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
  Rec* r = p;
  Rec* e = end; if (!end) e = (Rec*)-1;
  while (r < e) {
    switch (r->type) {
    case 1:
      r->a.setZero4();
      r->b.setZero4();
      r++;
      break;
    case 0:
      do {
        r->a.setZero4();
        r->b.setZero4();
        r->pos.add4(v);
        r++;
      } while (r->type == 0 && r < e);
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

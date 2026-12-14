// STATUS: 72.5% real size 770 (TSV 756); logic/layout identical, xmm1/xmm2 roles of lo/hi swapped in the clamp and one-step reg rotation in the best-candidate copy block
struct Tree { bool IsAncestorOf(void* other); };      // 0x488ca0
extern void* DAT_01277a24;
extern const float g_negOne;

struct Slot {
  char pad_0[4];
  Tree* tree;      // 0x04
  char pad_8[8];
  float lo;        // 0x10
  float hi;        // 0x14
  char pad_18[4];
  char sel;        // 0x1c
  char noFrame;    // 0x1d
  char pad_1e[2];
  int frame;       // 0x20
  int v24;         // 0x24
  int v28;         // 0x28
  int v2c;         // 0x2c
  int v30;         // 0x30
  int v34;         // 0x34
  int v38;         // 0x38
};

struct Params {
  int index;       // 0x00
  float time;      // 0x04
  int frame;       // 0x08
  int start;       // 0x0c
  int v10;         // 0x10
  int v14;         // 0x14
  int v18;         // 0x18
  int v1c;         // 0x1c
  int v20;         // 0x20
  int v24;         // 0x24
  char useSel;     // 0x28
  char atFrame;    // 0x29
};

inline bool Less(double x, double y) { return x < y; }
struct Range {
  float lo, hi;
  float Clamp(float v) const {
    if (lo < hi) {
      if (lo > v) v = lo;
      else if (v > hi) v = hi;
    } else {
      if (hi > v) v = hi;
      else if (v > lo) v = lo;
    }
    return v;
  }
};

namespace Anim {
struct AnimLimitedSpeedBlender {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
  virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
  virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
  virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
  virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
  virtual void s24();
  virtual void vf19(float a, int b);
  int pad_4;
  Slot* items[6];  // 0x08
  int count;       // 0x20
  char pad_24[0xc];
  float* src;      // 0x30
  float speed;     // 0x34
  char pad_38[4];
  Range range;     // 0x3c
  char pad_44[0xc];
  int active;      // 0x50
  bool vf1C(Params* p);
};

// FUNCTION: 004adbb0
bool AnimLimitedSpeedBlender::vf1C(Params* p) {
  int i = 0;
  vf19(g_negOne, 0);
  int frames = (int)(p->time * 30.0);
  Slot* sel = 0;
  float zlo = range.lo;
  float ahi = range.hi;
  float v = *src;
  if (ahi > zlo) {
    if (zlo > v) v = zlo;
    else if (v > ahi) v = ahi;
  } else {
    if (ahi > v) v = ahi;
    else if (v > zlo) v = zlo;
  }
  speed = v;
  int idx = p->index;
  if (idx >= 0 && idx < count) {
    active = idx;
  } else if (p->useSel) {
    for (; i < count; i++) {
      Slot* s = items[i];
      if (s->tree->IsAncestorOf(DAT_01277a24) && s->sel) {
        active = i;
        break;
      }
    }
  } else {
    if (zlo > v) active = i;
    else if (v > ahi) active = count - 1;
  }
  if (active >= 0) {
    sel = items[active];
    if (sel->tree->IsAncestorOf(DAT_01277a24)) {
      p->atFrame = 0;
      p->start = sel->frame;
      if (sel->noFrame) {
        p->atFrame = 1;
        p->start = p->frame;
      }
      p->v10 = sel->v24;
      p->v14 = sel->v28;
      p->v18 = sel->v2c;
      p->v1c = sel->v30;
      p->v24 = sel->v30;
      p->v20 = sel->v38;
    }
  } else {
    int best = -1;
    active = -1;
    for (int j = 0; j < count; j++) {
      Slot* s = items[j];
      if (s->tree->IsAncestorOf(DAT_01277a24) && s->lo - speed < 0.01 && s->hi - speed >= -0.01) {
        int add = 0;
        int dist;
        if (!s->noFrame) {
          dist = s->frame - p->frame;
          if (dist == -1 || dist == frames) {
            add = 1;
            dist = 0;
          } else if (s->frame < p->frame) {
            dist += frames;
          }
        } else {
          dist = 0;
        }
        if (best < 0 || dist < best) {
          best = dist;
          p->atFrame = 0;
          p->start = s->frame;
          if (dist == 0) {
            p->atFrame = 1;
            p->start = p->frame;
          }
          p->v10 = s->v24;
          p->v14 = s->v28;
          p->v18 = s->v2c;
          p->v1c = s->v30 + add;
          p->v24 = s->v34;
          p->v20 = s->v38;
          active = j;
          sel = s;
        }
      }
    }
  }
  if (sel->tree->IsAncestorOf(DAT_01277a24) && !sel->noFrame) {
    int dist = sel->frame - p->frame;
    if (dist != -1 && dist != frames)
      return sel->frame < p->frame;
  }
  return false;
}
}

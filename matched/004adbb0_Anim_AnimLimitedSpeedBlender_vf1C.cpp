// STATUS: MATCH
// DOES: [Animation] Picks the transition of a speed blender that can start soonest from the present frame and fills in its settings.
// NAME: Anim::AnimSpeedBlender::GetTransition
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

  int frames = (int)(p->time * 30.0); Slot* sel = 0;
  float zlo, ahi; float v = *src; ahi = range.hi; zlo = range.lo;
  if (range.hi > range.lo) { if (v < range.lo) v = range.lo; else if (v > range.hi) v = range.hi; } else { if (v < range.hi) v = range.hi; else if (v > range.lo) v = range.lo; }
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
    if (v < zlo) active = i; else if (v > ahi) active = count - 1;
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
      if (s->tree->IsAncestorOf(DAT_01277a24) && s->lo - speed < 0.01f && s->hi - speed >= -0.01f) {
        int add = 0;
        int dist;
        if (s->noFrame) dist = 0; else { int d = s->frame - p->frame; if (d == -1 || d == frames) { add = 1; dist = 0; } else dist = s->frame < p->frame ? d + frames : d; }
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
    int dist = sel->frame - p->frame; if (dist != -1 && dist != frames) { bool r = sel->frame < p->frame; return r; }
  }
  return false;
}
}

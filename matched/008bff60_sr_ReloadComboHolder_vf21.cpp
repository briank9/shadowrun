// STATUS: MATCH
// DOES: [Animation] Per-frame update of a reload that is played in steps: changes the weights of the parts while one blends into the next.
// NAME: sr::ReloadComboHolder::Update
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
inline float Fabs(float x) { return (float)fabs((double)x); }
struct Owner;
struct HandleEntry { Owner* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Owner* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Owner* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct IChild {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
  virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
  virtual void s12(); virtual void Update(float dt, int x);
};
struct ComboSlot {
  char pad_0[0x14];
  IChild* obj_14;
  float weight_18;
};
extern const float g_eps;
extern const float g_one;
namespace sr {
struct ReloadComboHolder {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
  virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
  virtual void s12(); virtual void s13(); virtual float s14();
  virtual bool vf21(float dt, int a, bool flag);
  int pad_4;
  ComboSlot* child_slots[3];   // +0x8
  int child_count;             // +0x14
  char pad_18[0x1e - 0x18];
  bool byte_1e;              // +0x1e
  char pad_1f;
  int idx_20;                  // +0x20
  char pad_24[8];
  struct Hnd { unsigned h; __forceinline void Touch() const {
    const unsigned& hr = h; volatile HandleEntry* q = &g_HandleTable[hr & 0xffff];
    Owner* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e; e.obj = o; e.tag = t;
  } } h; // +0x2c
  void Advance(float dt);
  __forceinline void Select(int i, float w) { idx_20 = i; child_slots[i]->weight_18 = w; }
};

// FUNCTION: 008bff60
bool ReloadComboHolder::vf21(float dt, int a, bool flag) {
  byte_1e = true;
  h.Touch();
  if (!flag) {
    if (idx_20 == -1) {
      Select(0, g_one);
    } else {
      s14();
      Advance(dt);
    }
    for (int i = 0; i < child_count; i++) {
      ComboSlot* s = child_slots[i];
      IChild* c = s->obj_14;
      if (!(Fabs(s->weight_18) <= g_eps) || i == idx_20)
        c->Update(dt, 0);
    }
}
  return false;
}
}

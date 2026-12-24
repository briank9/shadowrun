// STATUS: MATCH
// DOES: [Animation] Updates the animation of the body and the weapon.
// NAME: sr::Biped::UpdateBodyAnimation
#include <math.h>
#pragma intrinsic(fabs)

struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d();
  virtual void Apply(int p, float w);              // 0x78
  virtual void v1f();
  virtual void Query(char* flag, float* val);      // 0x80
  virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25();
  virtual void Tick(float dt);                     // 0x98
  void Update(float dt);
  void BuildSlots(float dt, int p, float w);
  void SetWeight(int p, float w);
  int GetType();
  float GetValue();
  char pad_4[0x70];
  char b74;
  char pad_75[0xfc - 0x75];
  float wfc;
};
extern const float g_eps;
__forceinline int IsReady(Obj* s) { return s->GetType() == 0xe && s->GetValue() > 0.8500000238418579; }
struct Owner {
  char pad_0[0x9ca];
  char b9ca;
};
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

struct SubHandle { unsigned h; Obj* Lookup(); };

__forceinline void* ResolveMid(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

__forceinline void* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace sr {
struct Biped {
  virtual void w00(); virtual void w01(); virtual void w02(); virtual void w03(); virtual void w04(); virtual void w05(); virtual void w06(); virtual void w07(); virtual void w08(); virtual void w09(); virtual void w0a(); virtual void w0b(); virtual void w0c(); virtual void w0d(); virtual void w0e(); virtual void w0f(); virtual void w10(); virtual void w11(); virtual void w12(); virtual void w13(); virtual void w14(); virtual void w15(); virtual void w16(); virtual void w17(); virtual void w18(); virtual void w19(); virtual void w1a(); virtual void w1b(); virtual void w1c(); virtual void w1d(); virtual void w1e(); virtual void w1f(); virtual void w20(); virtual void w21(); virtual void w22(); virtual void w23(); virtual void w24(); virtual void w25(); virtual void w26(); virtual void w27(); virtual void w28(); virtual void w29(); virtual void w2a(); virtual void w2b(); virtual void w2c(); virtual void w2d(); virtual void w2e(); virtual void w2f(); virtual void w30(); virtual void w31(); virtual void w32(); virtual void w33(); virtual void w34(); virtual void w35(); virtual void w36();
  virtual void vfdc(int a, int b);
  char pad_4[0x1c - 4];
  unsigned handle;      // +0x1c
  char pad_20[0x78 - 0x20];
  int state78;          // +0x78
  char pad_7c[0x23c - 0x7c];
  int p23c;             // +0x23c
  char pad_240[0x354 - 0x240];
  unsigned* handles;    // +0x354
  int pad_358;
  SubHandle* subs;      // +0x35c
  int pad_360;
  int index_364;
  char b368;
  char pad_369[3];
  unsigned flags36c;
  char pad_370[0x384 - 0x370];
  char b384;
  char b385;
  char b386;
  char pad_387[0x490 - 0x387];
  char b490;
  char pad_491[0x49c - 0x491];
  char b49c;
  char pad_49d[3];
  float f4a0;
  char pad_4a4[0x804 - 0x4a4];
  char b804;
  void vf8F(float dt, char force);
};

// FUNCTION: 00964cb0
void Biped::vf8F(float dt, char force) {
  Owner* own = (Owner*)ResolveMid(&g_HandleTable[handle & 0xffff], handle);
  unsigned* ph = &handles[index_364];
  Obj* o = (Obj*)Resolve(&g_HandleTable[*ph & 0xffff], *ph);
  if (p23c != 0 && o != 0) {
    o->Tick(dt);
    Obj* s = subs[index_364].Lookup();
    if (s) {
      s->Update(dt);
      b368 = IsReady(s);
    }
    if (force || b386) {
      o->Apply(p23c, 1.0f);
      if (own->b9ca && o->b74) {
        o->b74 = 0;
        vfdc(5, 0);
      }
      if (!b384 && s) {
        flags36c |= 4;
        if (state78 != 4 && force) {
          if (!b385) s->BuildSlots(dt, p23c, s->wfc);
          s->Apply(p23c, s->wfc);
          s->SetWeight(p23c, s->wfc);
        }
      }
      b804 = force;
    }
    if (!b490) {
      char flag = 0;
      float val = 0.0f;
      o->Query(&flag, &val);
      if (s) {
        char flag2 = 0;
        float val2 = 0.0f;
        s->Query(&flag2, &val2);
        if (flag2) {
          if (!(fabsf(val2) <= g_eps)) { flag = flag2; val = val2; }
        } else {
          if (!(fabsf(val2) <= g_eps)) val = val2 * val;
        }
      }
      b49c = flag;
      f4a0 = val;
    }
  }
}
}

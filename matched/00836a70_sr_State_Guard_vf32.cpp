// STATUS: MATCH
// DOES: [AI] Per-frame update of a bot on guard: sets its speed, turns it to the right side and sends it to the next point.
// NAME: sr::State_Guard::Update
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)
struct Unit;
struct HandleEntry { Unit* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Unit* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Unit* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Mode { char pad_0[8]; int type; };
struct Sub1D0 {
  unsigned f0;
  char pad_4[0x5c];
  int f60;
  bool GetStateFlag();
  bool Empty() const { unsigned __int64 v = f0; return v == 0; }
};

struct Settings {
  virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
  virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
  virtual void s08(); virtual void s09(); virtual void s0a(); virtual void s0b();
  virtual void s0c(); virtual void s0d(); virtual void s0e(); virtual void s0f();
  virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
  virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
  virtual void s18(); virtual void s19(); virtual void s1a(); virtual void s1b();
  virtual void s1c(); virtual void s1d(); virtual void s1e(); virtual void s1f();
  virtual void s20(); virtual void s21(); virtual void s22();
  virtual float GetScale(int kind, int id);
};
extern Settings* g_settings;

struct Unit {
  virtual void u00(); virtual void u01(); virtual void u02(); virtual void u03();
  virtual void u04(); virtual void u05(); virtual void u06(); virtual void u07();
  virtual void u08(); virtual void u09(); virtual void u0a(); virtual void u0b();
  virtual void u0c(); virtual void u0d(); virtual void u0e(); virtual void u0f();
  virtual void u10(); virtual void u11(); virtual void u12(); virtual void u13();
  virtual void u14(); virtual void u15(); virtual void u16(); virtual void u17();
  virtual void u18(); virtual void u19(); virtual void u1a(); virtual void u1b();
  virtual void u1c(); virtual void u1d(); virtual void u1e(); virtual void u1f();
  virtual void u20(); virtual void u21(); virtual void u22(); virtual void u23();
  virtual void u24(); virtual void u25(); virtual void u26(); virtual void u27();
  virtual void u28(); virtual void u29(); virtual void u2a(); virtual void u2b();
  virtual void u2c(); virtual void u2d(); virtual void u2e(); virtual void u2f();
  virtual void u30(); virtual void u31(); virtual void u32(); virtual void u33();
  virtual void u34(); virtual void u35(); virtual void u36(); virtual void u37();
  virtual void u38(); virtual void u39(); virtual void u3a(); virtual void u3b();
  virtual void u3c(); virtual void u3d(); virtual void u3e(); virtual void u3f();
  virtual void u40(); virtual void u41(); virtual void u42(); virtual void u43();
  virtual void u44(); virtual void u45(); virtual void u46(); virtual void u47();
  virtual void u48(); virtual void u49(); virtual void u4a(); virtual void u4b();
  virtual void u4c(); virtual void u4d(); virtual void u4e(); virtual void u4f();
  virtual void u50(); virtual void u51(); virtual void u52(); virtual void u53();
  virtual void u54();
  virtual int GetId();                                  // 0x154
  virtual void u56(); virtual void u57();
  virtual void u58(); virtual void u59(); virtual void u5a(); virtual void u5b();
  virtual void u5c(); virtual void u5d(); virtual void u5e(); virtual void u5f();
  virtual void u60(); virtual void u61(); virtual void u62(); virtual void u63();
  virtual void u64(); virtual void u65(); virtual void u66(); virtual void u67();
  virtual void u68(); virtual void u69(); virtual void u6a(); virtual void u6b();
  virtual void u6c(); virtual void u6d(); virtual void u6e(); virtual void u6f();
  virtual void u70(); virtual void u71(); virtual void u72(); virtual void u73();
  virtual void u74(); virtual void u75(); virtual void u76(); virtual void u77();
  virtual void u78(); virtual void u79();
  virtual void Face(int* target);                       // 0x1e8
  virtual void u7b();
  virtual void u7c(); virtual void u7d(); virtual void u7e(); virtual void u7f();
  virtual void u80(); virtual void u81(); virtual void u82(); virtual void u83();
  virtual void u84(); virtual void u85(); virtual void u86(); virtual void u87();
  virtual void u88();
  virtual void SetSpeed(float s);                       // 0x224
  virtual void SetSpeed2(float s, int b);               // 0x228
  char pad_4[0x28];
  double time;
  char pad_38[0x184 - 0x38];
  Mode* mode;
  Sub1D0* Get1D0();
};

inline bool IsNull(void* p) { return p == 0; }

namespace gaia {
struct State_nullLower {
  void* vt;
  char pad_4[0x1c];
  unsigned handle;
  char pad_24[0xc];
  float f30;
  bool vf32();
};
}

namespace sr {
struct State_Guard : gaia::State_nullLower {
  char pad_34[0x28];
  float f5c;
  float f60;
  float f64;
  char pad_68[8];
  double f70;
  char pad_78[0xc];
  float f84;
  void UpdateBounds();
  bool vf32();
};

// FUNCTION: 00836a70
bool State_Guard::vf32() {
  Unit* a = Resolve(&g_HandleTable[handle & 0xffff], handle);
  if (a->mode->type != 4) {
    gaia::State_nullLower::vf32();
    if (a->time > f70)
      f70 = a->time + 1.0;
    if (a->Get1D0()->GetStateFlag() && a->mode->type == 1) {
      int* p = &a->Get1D0()->f60;
      a->Face(p);
    }
    if (a->mode->type == 1) {
      int id = a->GetId();
      float t = g_settings->GetScale(3, id) * f30;
      a->SetSpeed2(f60 * t, 0);
    } else {
      int id = a->GetId();
      float t = g_settings->GetScale(3, id) * f30;
      a->SetSpeed(f5c * t);
    }
    if (f64 > 0.0f && a->time > f84) {
      if (!*(volatile unsigned*)&a->Get1D0()->f0)
        UpdateBounds();
    }
  }
  return true;
}
}

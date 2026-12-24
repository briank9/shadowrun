// STATUS: MATCH
// DOES: [Input] Moves the character with the stick or the movement keys; does nothing while the game is paused or the controls are blocked.
// NAME: sr::ControlsManager::Move
// sr::ControlsManager::vf11: movement-stick input. Zeroes the input when blocked, resolves the controlled actor
// and its target through the handle table, scales/offsets and clamps the stick, applies it as a movement vector,
// then tracks whether the stick is past the dead zone.
#include <math.h>
#pragma intrinsic(fabs)

struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return ((HandleEntry&)e).obj;
  return 0;
}

struct Vec3 { float x, y, z; };
struct Handle {
  unsigned h;
  Obj* Get();   // 0x6fd750
};
struct Obj {
  char pad_0[0x1c];
  Handle h1c;
  char pad_20[0x11c - 0x20];
  unsigned h11c;
  char pad_120[0x780 - 0x120];
  char b780;
  char pad_781[3];
  float f784;
  float f788;
  char pad_78c[0xcf2 - 0x78c];
  char bcf2;
  void Move(Obj* o, Vec3* v);   // 0x7b17f0
};
struct Gate {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a();
  virtual bool Enabled();   // +0xac
};
extern Gate* DAT_0127905c;
struct Game { char pad_0[0x278]; char paused; };
extern Game* DAT_01279fd8;
struct Tuning { float f0; float deadZone; };

namespace sr {
struct ControlsManager {
  virtual void v00();
  char pad_4[0xc];
  unsigned handle;       // 0x10
  char pad_14[0xb0 - 0x14];
  Tuning* tuning;        // 0xb0
  char pad_b4[0xd4 - 0xb4];
  float fd4;
  float fd8;
  float fdc;
  char pad_e0[0xec - 0xe0];
  char bec;
  char pad_ed[2];
  char bef;
  char pad_f0[0x174 - 0xf0];
  float f174;
  float f178;
  char pad_17c[0x1b8 - 0x17c];
  char b1b8;
  bool CallVirtual50();   // 0x7982c0
  void vf11(float x, float y);
};

// FUNCTION: 00799850
void ControlsManager::vf11(float x, float y) {
  if (DAT_0127905c && !DAT_0127905c->Enabled()) {
    y = 0.0f;
    x = 0.0f;
  }
  if (DAT_01279fd8->paused) {
    y = 0.0f;
    x = 0.0f;
  }
  if (b1b8) {
    y = 0.0f;
    x = 0.0f;
  }
  Obj* o = Resolve(&g_HandleTable[handle & 0xffff], handle);
  Obj* t = Resolve(&g_HandleTable[o->h11c & 0xffff], o->h11c);
  if (!t) return;
  if (CallVirtual50() && t->bcf2) {
    x = f178 * x;
    y = f178 * y;
  }
  if (bef) {
    x = f174 * x;
    y = f174 * y;
  }
  if (o->b780) {
    x = o->f784 + x;
    y = o->f788 + y;
    o->f784 = 0.0f;
    o->f788 = 0.0f;
  }
  if (x < -1.0f) x = -1.0f;
  else if (x > 1.0f) x = 1.0f;
  if (y < -1.0f) y = -1.0f;
  else if (y > 1.0f) y = 1.0f;
  Vec3 v;
  v.x = x;
  v.y = 0.0f;
  v.z = -y;
  t->Move(t->h1c.Get(), &v);
  float dz = tuning->deadZone;
  if (!(fabsf(x) >= dz) && !(fabsf(y) >= dz)) {
    if (bec) {
      bec = 0;
      fd4 = 0.0f;
    }
  } else {
    if (!bec) {
      bec = 1;
      return;
    }
    fd4 = fdc + fd4;
  }
}
}

// STATUS: MATCH
// DOES: [Input] Turns the view with the stick: dead zone, sensitivity, speed-up, and the limits of the character for up and down.
// NAME: sr::ControlsManager::LookWithStick
// Apply stick and accumulated look input to the controlled view.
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

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
extern const float kZero, kEpsilon;
inline const Vec3& Zero() {
  static Vec3 v(kZero, kZero, kZero);
  return v;
}
struct View {
  char pad0[0x7c];
  Vec3 base;
  char pad88[8];
  Vec3 out;
  float prevX, prevY;
  char padA4[0xd0 - 0xa4];
  bool alternate;
  __forceinline void Reset(const Vec3& v) { base = v; out = v; prevX = 0; prevY = 0; }
  void StepPosition(Vec3* v, float delta, float time, float idle);
};
struct Handle {
  unsigned h;
  Obj* Get();
};
struct Obj {
  char pad0[0x1c];
  Handle owner;
  char pad20[0x11c - 0x20];
  unsigned target;
  char pad120[0x2e4 - 0x120];
  unsigned view;
  char pad2e8[0x3b8 - 0x2e8];
  Vec3 angles;
  char pad3c4[0x780 - 0x3c4];
  bool hasInput;
  char pad781[0x78c - 0x781];
  float inputX, inputY;
  bool IsValueBelowThreshold(Obj*); // 0x8dc7e0, uses this through 0x8dc580
  void AdjustAim(Obj*, float);
  bool TestClear(int);
  void GetLimits(float* pitch, float* yaw);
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
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
  virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
  virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
  virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
  virtual void v3c(); virtual void v3d(); virtual void v3e(); virtual void v3f();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
  virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
  virtual void v48(); virtual void v49(); virtual void v4a(); virtual void v4b();
  virtual void v4c(); virtual void v4d(); virtual void v4e(); virtual void v4f();
  virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
  virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57();
  virtual void v58(); virtual void v59(); virtual void v5a(); virtual void v5b();
  virtual void v5c(); virtual void v5d(); virtual void v5e(); virtual void v5f();
  virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
  virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
  virtual void v68(); virtual void v69(); virtual void v6a(); virtual void v6b();
  virtual void v6c();
  virtual bool Enabled();
};
extern Gate* g_gate;
struct Game { char pad0[0x278]; bool paused; };
extern Game* g_game;
struct World { char pad0[0x11c]; bool correct; };
extern World* g_world;
struct InputScale { float base, multiplier; };
struct Tuning { float scale, deadZone; };

namespace sr {
struct ControlsManager {
  char pad0[0x10];
  unsigned handle;
  InputScale* settings;
  char pad18[0x60 - 0x18];
  Vec3 alternate, normal;
  char pad78[0xb0 - 0x78];
  Tuning* tuning;
  char padb4[0xc0 - 0xb4];
  float scaleX, maxX, scaleY, maxY;
  float velX, padD4, dirX;
  float time, delta, velY, dirY;
  char padec[4];
  float idle;
  char padf4[0x11c - 0xf4];
  float sensitivityX[10], sensitivityY[10];
  char pad16c[0x17c - 0x16c];
  int indexX, indexY;
  char pad184[0x1b8 - 0x184];
  bool blocked;
  float ClampedApproach(float, float* vel, float* dir, float maxVel, float scale, float threshold);
  void vf0F(float x, float y);
};

// FUNCTION: 00798cb0
void ControlsManager::vf0F(float x, float y) {
  if (g_gate && !g_gate->Enabled()) return;
  if (g_game->paused) return;
  if (blocked) {
    y = 0;
    x = 0;
  }
  float scale = settings->multiplier * settings->base;
  Vec3 v;
  v = Zero();
  Obj* o = Resolve(&g_HandleTable[handle & 0xffff], handle);
  View* view = (View*)Resolve(&g_HandleTable[o->view & 0xffff], o->view);
  Obj* t = Resolve(&g_HandleTable[o->target & 0xffff], o->target);
  if (!t || t->IsValueBelowThreshold(Resolve(&g_HandleTable[t->owner.h & 0xffff], t->owner.h)))
    scale = 1.0f;
  if (g_world->correct) {
    if (t) {
      Obj* owner = t->owner.Get();
      t->AdjustAim(owner, time);
      view->Reset(t->angles);
      return;
    }
  } else if (t && !t->TestClear(10)) {
    view->Reset(t->angles);
    return;
  }

  if (fabsf(x - 0.0f) <= kEpsilon && fabsf(y - 0.0f) <= kEpsilon)
    idle = delta + idle;
  else
    idle = 0;
  if (x < -1.0f) x = -1.0f;
  else if (x > 1.0f) x = 1.0f;
  if (y < -1.0f) y = -1.0f;
  else if (y > 1.0f) y = 1.0f;

  float pitch, yaw;
  if (t) t->GetLimits(&pitch, &yaw);
  else {
    yaw = 6.2831855f;
    pitch = 3.1415927f;
  }
  float dz = tuning->deadZone;
  Vec3 rates;
  if (view->alternate) rates = alternate;
  else rates = normal;
  float sx = sensitivityX[indexX];
  float sy = sensitivityY[indexY];

  v.x = rates.y * sy * y * ClampedApproach(y, &velY, &dirY, maxY, scaleY, dz) * scale;
  if (o->hasInput) {
    v.x = sensitivityY[2] * o->inputY * scale * 30.0 * time + v.x;
    o->inputY = 0;
  }
  if (v.x < -pitch) v.x = -pitch;
  else if (v.x > pitch) v.x = pitch;

  v.y = rates.x * sx * x * ClampedApproach(x, &velX, &dirX, maxX, scaleX, dz) * scale;
  if (o->hasInput) {
    v.y = sensitivityX[2] * o->inputX * scale * 30.0 * time + v.y;
    o->inputX = 0;
  }
  if (v.y < -yaw) v.y = -yaw;
  else if (v.y > yaw) v.y = yaw;
  view->StepPosition(&v, delta, time, idle);
}
}

// STATUS: MATCH
// DOES: [AI] Rates how much a bot wants to move to a place from which it can shoot at its target, by the health of the target and the range of the weapon.
// NAME: sr::Bot_MoveToFire::GetDesire
namespace sr {
#define V10(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3(); virtual void a##4(); \
  virtual void a##5(); virtual void a##6(); virtual void a##7(); virtual void a##8(); virtual void a##9();

struct Vec3 { float x, y, z; };
const Vec3& Vec3_GetFloatMaxStatic();

struct Buffer { float GetCachedLength(); };
struct Target {
  V10(v0)
  virtual bool IsActive();                      // +0x28
  char pad4[0x32c - 4];
  float distanceSquared;
  char pad330[0x460 - 0x330];
  float charge;
  int f464, state, mode;
  char pad470[0x4e0 - 0x470];
  float value, maximum;
  bool GetFlag443();
  bool GetFlag442();
  Buffer* SelectActiveBuffer();
};
struct Profile { char pad[0x564]; float maxDistance; };
struct Settings {
  char pad[0x1e8];
  bool blocked;
  char pad1e9[0x254 - 0x1e9];
  Profile* profile;
  bool IsSlotActive(int index);
};
struct Controller {
  virtual void v00(); virtual void v01(); virtual void v02();
  virtual bool Check(float);
};
struct Bot_MoveToFire;
struct Obj {
  V10(v0) V10(v1) V10(v2) V10(v3) V10(v4) V10(v5) V10(v6) V10(v7) V10(v8) V10(v9)
  V10(v10) V10(v11) V10(v12) V10(v13)
  virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143();
  virtual void v144(); virtual void v145(); virtual void v146();
  virtual Target* GetTarget(int index);          // +0x24c
  char pad4[0x159 - 4];
  bool enabled;
  char pad15a[0x180 - 0x15a];
  Controller* controller;
  char pad184[0x1d8 - 0x184];
  Settings* settings;
  bool GetNestedFlag16A();
  bool HasPendingEntries();
  float ScaleIfActive(Bot_MoveToFire* action, float weight, const Vec3& position);
};

struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}


struct Bot_MoveToFire {
  char pad[0x20];
  unsigned handle;
  char pad24[8];
  float weight;
  float vf3B();
};

// FUNCTION: 0080d530
float Bot_MoveToFire::vf3B() {
  Obj* obj = Resolve(&g_HandleTable[handle & 0xffff], handle);
  Target* target = obj->GetTarget(1);
  Settings* settings = obj->settings;
  if (obj->GetNestedFlag16A() && target && obj->enabled &&
      (obj->HasPendingEntries() || !obj->settings->blocked) &&
      (!(target->IsActive() && target->GetFlag443() && target->distanceSquared < 225.0) ||
       obj->controller->Check(1.0f)) &&
      settings->IsSlotActive(0) && settings->profile && target->state <= 2 && target->mode != 6 &&
      (target->GetFlag442() || target->charge > 0.5f)) {
    float length = target->SelectActiveBuffer()->GetCachedLength();
    float score = weight;
    float ratio = target->value / target->maximum;
    if (ratio > 0.5f)
      score *= (1.0f - (ratio - 0.5f) * 2.0f) * 0.25f + 0.75f;
    if (settings->profile->maxDistance < length)
      score *= 0.8f;
    return obj->ScaleIfActive(this, score, Vec3_GetFloatMaxStatic());
  }
  return 0.0f;
}
}

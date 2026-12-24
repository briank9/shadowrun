// STATUS: 98.0% noalias on LengthSquared fixes the Sub/radius x87 scheduling; left: vcall vptr reg (eax vs edx) before the Angle arg push, eax vs ecx vecs reload
// DOES: [Combat] Handles a hit on one point of the event object: checks the range to the hitting object, then creates a reaction object at that point, scales and turns it, applies its force and passes on the value of the hit slot.
// sr::srEvent::vf58: on a hit by `other` at slot idx, optional range check, then builds the reaction object
// through IO_ConstructStreamAndCall (ErrorLog local) and applies it.
struct ErrorLog {
  void* p;
  int cap;
  int count;
  char buf[0x6608];
  ErrorLog();                                             // 0x485b10
  virtual ~ErrorLog();                                    // 0x485b70
};

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
  void Sub(const Vec3& a, const Vec3& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; }
  __declspec(noalias) float LengthSquared();                                  // 0x4a9020
};

struct Body { char pad[0xb4]; Vec3 pos; };
struct BodyRef { Body* Resolve(); };                       // 0x4ce200
struct Actor { char pad[0x60]; BodyRef body; };
struct ActorRef { Actor* Resolve(); };                     // 0x4dbf00

struct Reaction;
struct Slot {
  char pad[0x11c];
  ActorRef owner;                                         // 0x11c
  int GetValueIfBelowLimit(int lim);                      // 0x6bb330
};
struct SlotTable { Slot* Get(int* key); };                // 0x4eafc0
extern SlotTable* g_slotTable;                            // 0x1279074
extern int g_eventsOn;                                    // 0x1277b7c

struct Id {
  int a, b;
  bool operator!=(const Id& o) const { return a != o.a || b != o.b; }
};
extern Id g_nullId;                                       // 0x1277b08

struct HRef {
  int h;
  int ResolveD();                                         // 0x6a5180
  void CopyFromNodeOrNull(Reaction* r);                   // 0x72a540
};

struct Reaction {
  void ClampScaleFactors(float s);                        // 0x6ba9f0
  void SetOrient(float a);                                // 0x6bd6e0
  void ApplyGroundForce(int idx, Vec3* a, Vec3* b);       // 0x6bb880
  void Dispatch(int v);                                   // 0x6bba60
};
struct ClassData;
extern ClassData* g_reactClass;                           // 0x1941a90
Reaction* __cdecl IO_ConstructStreamAndCall(Id* id, ErrorLog* log, int n, ClassData* cd);  // 0x46e420

struct Hitter {
  char pad[0xcc];
  float radius;                                           // 0xcc
  char pad_d0[0x2d];
  bool force;                                             // 0xfd
};

namespace sr {
struct srEvent {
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
  virtual void v54(); virtual void v55(); virtual void v56(); virtual float Angle(int idx, Vec3* v); // 0x15c
  char pad_4[0x5c];
  BodyRef body;                                           // 0x60
  char pad_61[0x73];
  Vec3* vecs;                                             // 0xd4
  char pad_d8[0x10];
  float scale;                                            // 0xe8
  char pad_ec[0x3c];
  Id id;                                                  // 0x128
  char pad_130[0x36];
  bool enabled;                                           // 0x166
  char pad_167[0xa5];
  HRef* refs;                                             // 0x20c
  char pad_210[0x28];
  bool active;                                            // 0x238
  bool triggered;                                         // 0x239
  Vec3* Vec(int i) { return &vecs[i]; }
  void vf58(Hitter* other, int idx);
};


inline float Sq(double x) { return (float)(x * x); }

// FUNCTION: 007fca00
void srEvent::vf58(Hitter* other, int idx)
{
  if (!active || !g_eventsOn)
    return;
  int key = idx;
  Slot* s = g_slotTable->Get(&key);
  if (!enabled || !(id != g_nullId) || !s)
    return;
  if (refs[idx].ResolveD())
    return;
  if (other->radius != 0.0f) {
    if (triggered && !other->force)
      return;
    triggered = true;
    Actor* a = s->owner.Resolve();
    if (!a)
      return;
    Body* pa = a->body.Resolve();
    Body* pb = body.Resolve();
    Vec3 d;
    d.Sub(pa->pos, pb->pos);
    if (d.LengthSquared() > Sq(other->radius))
      return;
  }
  ErrorLog log;
  Reaction* r = IO_ConstructStreamAndCall(&id, &log, 4, g_reactClass);
  r->ClampScaleFactors(scale);
  r->SetOrient(Angle(idx, Vec(idx)));
  refs[idx].CopyFromNodeOrNull(r);
  r->ApplyGroundForce(idx, &vecs[idx], &vecs[idx]);
  int v = s->GetValueIfBelowLimit(0);
  if (v)
    r->Dispatch(v);
}
}

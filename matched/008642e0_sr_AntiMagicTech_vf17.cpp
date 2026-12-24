// STATUS: 42.1% (insn 91%) - clean rewrite: typed structs, inline Fire() for the two spawn blocks, world kept in a local, named Str temp; left: ecx-vs-eax/edx temp choice at Spawn/IsAncestorOf/Format and the key argument load order
// DOES: [Combat] Anti-magic tech update: once armed and past its start delay it spawns Data.count "amgrenade" effects at the owner, then spawns one more each time its repeat interval runs out.
// NOTE: `volatile bool ok` stands in for whatever keeps the flag in memory in the original (a plain bool takes edi and spills the resolved Data pointer instead; 22% -> 42%).
struct HandleEntry {
  void* obj;
  unsigned check;
};

struct GUID {
  int a, b;
  bool operator!=(const GUID& o) const { return a != o.a || b != o.b; }
};

struct Data {
  char pad_0[0xb8];
  GUID key;       // 0xb8
  int count;      // 0xc0
  float interval; // 0xc4
};

struct Clock { char pad[0x40]; double time; };
struct ProjChange;
struct World {
  char pad[0x10d];
  char active_10d;
  void QueueApply(ProjChange* v);
};
struct Tree { bool IsAncestorOf(void* a); };
struct Node { char pad[8]; Tree* tree; };
struct V3 { float x, y, z; };
struct Mat { char pad[0x90]; char rot[0x24]; V3 pos; };
struct Euler { float x, y, z; void FromMat3(void* m); };

struct Str {
  void* f0;
  Str() : f0(0) {}
  Str(const wchar_t* s);
  ~Str();
};
void __cdecl Format_PlayerNameUnique_005c7e50(Str* out, const Str& buf, int v);

struct Effect {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void s4();
  virtual void s5();
  virtual void s6();
  virtual void s7();
  virtual void s8();
  virtual void s9();
  virtual void SetName(Str* a);
};
struct Connect { Effect* Spawn(const GUID& key, V3* a, Euler* b, int c); };

struct HRef { unsigned h; Mat* Resolve(); };
struct NameTab { unsigned h; int Get(); };
struct Owner;
struct UseTab { unsigned h; void* Get(); };
struct Owner {
  char pad_0[0x1c];
  UseTab use_1c;
  char pad_20[0x40];
  HRef body_60;
  char pad_64[0x20];
  NameTab name_84;
  char pad_88[0x988 - 0x88];
  char f988, f989;
  char pad_98a[0xf90 - 0x98a];
  struct { unsigned h; void* Get(); } tab_f90;
  bool CanUse(int id);
  bool IsLocal();
  char NextValid(int id, int b);
  bool BelowThreshold(void* v);
};
struct Slot { char pad[0x36c]; int id; };

struct ProjChange {
  char pad[0x34];
  void* operator new(unsigned int n);
  void operator delete(void* p);
  ProjChange(Owner* a, Effect* b, int c, char d, int e);
};

struct OwnerRef { unsigned h; Owner* Get(); };
struct SlotRef { unsigned h; Slot* Get(); };

extern HandleEntry g_HandleTable[];
extern Clock* g_126deec;
extern World* g_1279074;
extern GUID g_NullGuid;
extern void* g_1959e1c;
extern Node* g_127905c;
extern Connect* g_12790c4;

__forceinline Data* ResolveH(HandleEntry* p, unsigned h) {
  HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->check;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.check = t;
  unsigned __int64 a = e.check;
  unsigned __int64 b = hh;
  if (a == b) return (Data*)e.obj;
  return 0;
}

struct AntiMagicTech {
  virtual void vf17();
  char pad_4[0x18];
  unsigned int hRef;      // 0x1c
  char pad_20[0x8];
  OwnerRef owner_28;      // 0x28
  char pad_2c[0x1c];
  float timer_48;         // 0x48
  float delay_4c;         // 0x4c
  char armed_50;          // 0x50
  char pad_51[3];
  SlotRef slot_54;        // 0x54
  void Base_vf17();
};

__forceinline void Fire(Owner* owner, Slot* slot, const GUID& key, World* world) {
  V3 pos;
  Mat* o = owner->body_60.Resolve();
  pos.x = o->pos.x; pos.y = o->pos.y; pos.z = o->pos.z;
  Euler rot;
  rot.FromMat3(owner->body_60.Resolve()->rot);
  Effect* fx = g_12790c4->Spawn(key, &pos, &rot, 1);
  if (owner->IsLocal() && g_127905c->tree->IsAncestorOf(g_1959e1c)) {
    Str name;
    { Str t(L"amgrenade"); Format_PlayerNameUnique_005c7e50(&name, t, owner->name_84.Get()); }
    fx->SetName(&name);
  }
  char nv = owner->NextValid(slot->id, 1);
  world->QueueApply(new ProjChange(owner, fx, slot->id, nv, 1));
}

// FUNCTION: 008642e0
void AntiMagicTech::vf17() {
  Data* data = ResolveH(&g_HandleTable[hRef & 0xffff], hRef);
  Base_vf17();
  float dt = (float)g_126deec->time;
  World* world = g_1279074;
  if (world->active_10d == 0) return;
  const GUID& key = data->key;
  if (!(key != g_NullGuid)) return;
  Owner* owner = owner_28.Get();
  Slot* slot = slot_54.Get();
  if (armed_50 != 0 && delay_4c > 0.25f) {
    armed_50 = 0;
    volatile bool ok = true;
    if (owner->f988 != 0 || owner->f989 != 0) ok = false;
    void* t = owner->tab_f90.Get();
    if ((t == 0 || *(int*)((char*)t + 0x234) == 0) && ok) {
      for (int i = 0; i < data->count; ++i) {
        if (owner->CanUse(slot->id)) Fire(owner, slot, key, world);
      }
    }
  } else {
    delay_4c = delay_4c + dt;
  }
  if (data->interval > 0.0f) {
    if (!owner->BelowThreshold(owner->use_1c.Get()) && owner->CanUse(slot->id)) {
      timer_48 = timer_48 + dt;
      if (!(timer_48 >= data->interval)) return;
      Fire(owner, slot, key, world);
    }
    timer_48 = 0.0f;
  }
}

// STATUS: MATCH
// DOES: [Player] Per-frame update of a human player: effects and colours of the area, view from inside or outside, sound for the health.
// NAME: sr::humanPlayer::Update
#define V2(n) virtual void n##0(); virtual void n##1();
#define V4(n) V2(n##a) V2(n##b)
#define V8(n) V4(n##a) V4(n##b)
#define V16(n) V8(n##a) V8(n##b)
#define V32(n) V16(n##a) V16(n##b)
struct ErrorLog {
  char data[0x6618];
  ErrorLog();                             // 0x485b10
  ~ErrorLog();                            // 0x485b70
};
struct Pair { int a, b; bool operator!=(const Pair&) const; };
extern Pair g_None;
struct Resource;
Resource* Resource_LoadAndPublish(Pair*, ErrorLog*);
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(const Vec3& p) : x(p.x), y(p.y), z(p.z) {}
};
struct __declspec(align(16)) Transform { Vec3 x, y, z, pos;
  Vec3 Position() const { Vec3 v; v.x = pos.x; v.y = pos.y; v.z = pos.z; return v; }
 };
struct Entry {
  char pad[0xb8];
  Pair key;
  float Find(const Pair*);                 // 0x7c76b0
};
struct Region { Entry* Find(const Vec3&, float, int); };
struct Type { bool IsA(int); };
extern int g_ListenerType;
struct Listener {
  V32(a) V8(b) V2(c) virtual void v42();
  virtual void Apply(Resource*, float);
  int field4;
  Type* type;
};
struct ListenerRef { Listener* Get(); };
struct Info { char pad[0xa4]; float base; };
struct InfoRef { Info* Get(); };
struct Slot { bool IsSet(); };
struct SlotRef { Slot* Get(); };
struct Stat {
  char pad[0x28];
  int state;
  bool Ready();
  float Delta();
};
struct Actor {
  V32(a) V2(b) virtual void v34();
  virtual Transform GetTransform();
  char pad4[0x1c - 4];
  InfoRef info;
  float Health();
  float MaxHealth();
  bool IsActive();
  SlotRef* Current();
  bool Contains(int);
  Stat* Find(int);
  bool IsBelowThreshold(Info*);
};
struct ActorRef { unsigned id; Actor* Get(); };
struct HandleEntry { Actor* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Actor* Resolve(HandleEntry* p, const volatile unsigned& h) {
  volatile HandleEntry* q = p;
  Actor* o = q->obj; unsigned t = q->tag;
  __declspec(align(8)) volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
struct Linked { Actor* Get(); };
struct LinkedRef { unsigned id; Linked* Get(); };
struct Anim { void Set(float, int); };
struct AnimRef { unsigned id; Anim* Get(); };
struct Audio { void Render(); };
struct Config { char pad[0xc]; int kind; char pad10[0x10]; unsigned level; };
extern Config* g_Config;
struct Clock { char pad[0x30]; double now; };
extern Clock* g_Clock;
struct Index { int value; Index() : value(0) {} };
struct State { Index MapSlotToIndex(); };
extern State* g_State;
void FloatVar_Set(const wchar_t*, float);
struct Angle {
  float value;
  Angle(float f) : value(f) {}
  Angle(const Angle& a) : value(a.value) {}
  Angle& Normalize();                     // 0xbc1ff0
};
namespace sr {
struct humanPlayer;
struct Game {
  V32(a) V16(b) V8(c) V2(d)
  virtual bool Test(humanPlayer*);         // +0xe8
  V4(e) virtual void v63();
  virtual Region* GetRegion();             // +0x100
  V32(f) V32(g) V16(h) V2(i)
  virtual bool Allow(humanPlayer*);        // +0x24c
  char pad4[0x38c - 4];
  bool flagA, flagB;
};
extern Game* g_Game;

struct srPlayer {
  V16(a) V2(b) virtual void v18();
  virtual bool Active();                  // +0x4c
  V32(c) V4(d) V2(e)
  virtual void Clear();                   // +0xe8
  V2(f)
  virtual void Reset();                   // +0xf4
  V16(g) V8(h) V2(i)
  virtual void SetAngle(Angle);           // +0x160
  virtual void Stop();                    // +0x164
  virtual bool Test(int);                 // +0x168
  void vf40();                            // 0x77e310
};
struct humanPlayer : srPlayer {
  char pad4[0x108 - 4];
  int count;
  int field10c;
  ListenerRef* listener;
  char pad114[8];
  ActorRef actor;
  char pad120[0x1d8 - 0x120];
  Pair current;
  bool immediate;
  char pad1e1[0x2e0 - 0x1e1];
  AnimRef anim;
  LinkedRef linked;
  char pad2e8[0x54c - 0x2e8];
  Audio* audio;
  char pad550[8];
  float duration;
  int turns;
  float elapsed;
  char pad564[0x67c - 0x564];
  bool allowed;
  double lastTime;
  float timer;
  int counter;
  void SetAllow(bool);
  bool Query();
  void ScaleRate(float);
  void vf40();
};

// FUNCTION: 007c7a80
void humanPlayer::vf40() {
  srPlayer::vf40();
  if (audio) audio->Render();
  Game* game = g_Game;
  if (Active()) {
    Actor* subject = actor.Get();
    if ((game->flagA || game->flagB) && allowed) SetAllow(false);
    if (!g_Game->Allow(this) && allowed) SetAllow(false);
    if (Query()) {
      if (allowed) SetAllow(false);
      Linked* link = linked.Get();
      if (link) subject = link->Get();
    }
    if (subject) {
      if (count > 0) {
        Listener* dest = listener->Get();
        if (dest && dest->type->IsA(g_ListenerType)) {
          Region* region = game->GetRegion();
          Vec3 pos = subject->GetTransform().Position();
          Entry* entry = region->Find(pos, 0.0f, 6);
          if (entry && entry->key != current) {
            float fade = immediate ? 0.0f : entry->Find(&current);
            if (entry->key != g_None) {
              ErrorLog log;
              Resource* resource = Resource_LoadAndPublish(&entry->key, &log);
              if (resource) dest->Apply(resource, fade);
            }
            current = entry->key;
          }
        }
      }
      immediate = false;
      float health;
      bool update = g_Config->level < 4 || g_Config->kind == 1;
      if (update) {
        Info* info = subject->info.Get();
        double a = subject->Health() - info->base;
        health = (float)(a / (subject->MaxHealth() - info->base));
        if (health < 0.0f) health = 0.0f;
        else if (health > 1.0f) health = 1.0f;
      } else health = 1.0f;
      FloatVar_Set(L"playerHealth", health);
    }
  }
  Actor* owner = Resolve(&g_HandleTable[actor.id & 0xffff], actor.id);
  Slot* slot;
  Stat* stat;
  float dt;
  if (!owner) goto reset;
  {
    owner->IsActive();
    dt = lastTime == 0.0 ? 0.0f : (float)(g_Clock->now - lastTime);
    lastTime = g_Clock->now;
    if (timer != 0.0f) {
      timer -= dt;
      timer = timer < 0.0f ? 0.0f : timer;
    } else counter = 20;
    if (Test(0) && !game->Test(this)) Clear();
    SlotRef* r = owner->Current();
    slot = 0;
    if (r) slot = r->Get();
    stat = 0;
    if (owner->Contains(4)) stat = owner->Find(4);
  }
  if (owner->IsBelowThreshold(owner->info.Get())) {
reset:
    SetAngle(0.0f);
    Anim* a = anim.Get();
    if (a) a->Set(1.0f, 1);
    return;
  }
  if (elapsed > 0.0f && g_State->MapSlotToIndex().value == 5) {
    float t = elapsed / duration;
    if (t < 0.0f) t = 0.0f;
    else if (t > 1.0f) t = 1.0f;
    float f = 3.0f*t*t - 2.0f*t*t*t;
    float end = turns * 6.2831855f;
    Angle angle(end*f + (1.0f - f)*0.0f);
    angle.Normalize();
    elapsed -= dt;
    SetAngle(angle);
  } else if (slot && slot->IsSet()) {
    Stop();
  } else if (stat && stat->Ready()) {
    Stop();
  } else if (stat && stat->state == 5 && stat->Delta() > 0.0f) {
    ScaleRate(stat->Delta());
  } else Reset();
}
}

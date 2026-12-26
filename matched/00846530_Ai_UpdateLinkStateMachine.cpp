// STATUS: MATCH
// DOES: [AI] Probably: picks the nearest dead team mate a platoon has to look after, so that he can be resurrected.
// NAME: sr::srPlatoon::UpdateLinkedCharacter
struct Obj;
struct Entity;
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
struct Link {
  unsigned h;
  void Set(Obj*);
};

#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)

struct Vec3 { float x, y, z; float Length() const; };
struct Frame { char pad0[0x24]; Vec3 pos; };
float Dist_WeightedSquared(const Vec3&, const Vec3&);
struct ActorHandle { void* Resolve(); };
struct TransformHandle { void* Resolve(); };
struct Actor {
  V16(a) V16(b) V16(c) V16(d)
  virtual void v64(); virtual void v65();
  virtual Vec3* Velocity();                     // 0x108
  V4(e) virtual void v71(); virtual void v72();
  virtual Frame* GetFrame(void*);               // 0x124
  char pad4[0x1c - 4];
  ActorHandle animation;
  char pad1d[0x60 - 0x1d];
  TransformHandle object;
  bool IsGrounded(void*);
};
struct ActorLink { Actor* Get(); };
struct ClassData { bool IsAncestorOf(ClassData*); };
extern ClassData* g_class;
struct Owner { char pad0[0x1e3]; bool active; };
struct Agent { char pad0[0x1d8]; Owner* owner; };
struct AgentLink { Agent* Get(); };
struct Team {};
struct TeamFilter { bool Accepts(const Team&); };
struct OwnerLink {
  unsigned h;
  Entity* Get();
};

struct Obj {
  V16(a) V16(b)
  virtual bool IsValid();                      // 0x80
  unsigned id;
  ClassData* type;
  char padC[0x118 - 0xc];
  AgentLink agent;
  char pad119[3];
  ActorLink actor;
  char pad11D[0x128 - 0x11d];
  TeamFilter teams;
  char pad129[0x240 - 0x129];
  OwnerLink owner;
  bool GetState();
  void SetLinkedTargetId(Entity*);
};

struct Cache { int Count(); };
struct CacheIter {
  Cache* cache;
  int pos;
  CacheIter(Cache* c) : cache(c), pos(0) {}
  void Reset();
  Obj* Next();
  void Release();
};
struct Registry { char pad0[0x9c]; Cache cache; };
extern Registry* g_registry;

struct Entity {
  V16(a) V16(b) V16(c) V16(d) V16(e) V4(f) virtual void v84();
  virtual const Team& GetTeam();               // 0x154
  unsigned id;
  char pad8[0x8c - 8];
  Cache cache;
  char pad8D[0x208 - 0x8d];
  int state;
  char pad20C[0x250 - 0x20c];
  Link link;
  void ClearOwnerLink();
  bool HasActiveCandidate();
  Vec3 Average();
  void Ai_UpdateLinkStateMachine();
};

// FUNCTION: 00846530
void Entity::Ai_UpdateLinkStateMachine() {
  Link* l = &link;
  Obj* old = Resolve(&g_HandleTable[l->h & 0xffff], l->h);
  if (!cache.Count()) {
    if (old) {
      old->owner.h = 0;
      l->h = 0;
    }
    return;
  }
  if (old && old->owner.Get() != this) {
    l->h = 0;
    old = 0;
  }
  if (state == 2) {
    CacheIter it(&g_registry->cache);
    it.Reset();
    for (Obj* e = it.Next(); e; e = it.Next()) {
      it.Release();
      if (e->IsValid() && e->teams.Accepts(GetTeam()) && e->type->IsAncestorOf(g_class) &&
          e->GetState() && e->agent.Get()->owner->active) {
        l->h = e->id;
        if (e->owner.Get()) e->owner.Get()->ClearOwnerLink();
        e->owner.h = id;
        if (old && old != e) old->owner.h = 0;
        return;
      }
    }
    if (old) old->owner.h = 0;
    return;
  }
  if (state != 12) {
    if (old) {
      old->owner.h = 0;
      l->h = 0;
    }
    return;
  }
  if (old) {
    if (old->GetState()) return;
    Actor* actor = old->actor.Get();
    if (!actor || !actor->IsGrounded(actor->animation.Resolve()) ||
        !(actor->Velocity()->Length() < 0.1f) || HasActiveCandidate()) return;
    old->owner.h = 0;
  }
  Vec3 center = Average();
  float nearest = 100000000.0f;
  Obj* best = 0;
  CacheIter it2(&g_registry->cache);
  it2.Reset();
  for (Obj* e = it2.Next(); e; e = it2.Next()) {
    it2.Release();
    if (e->IsValid() && e->teams.Accepts(GetTeam()) && e->type->IsAncestorOf(g_class) &&
        e->GetState() && !e->owner.Get()) {
      Actor* actor = e->actor.Get();
      if (actor) {
        Frame* frame = actor->GetFrame(actor->object.Resolve());
        float d = Dist_WeightedSquared(frame->pos, center);
        if (d < nearest) {
          nearest = d;
          best = e;
        }
      }
    }
  }
  if (best) {
    best->SetLinkedTargetId(this);
    l->Set(best);
  }
}

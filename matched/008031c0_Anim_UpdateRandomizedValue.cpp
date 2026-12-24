// STATUS: MATCH
// DOES: [AI] Picks the next point of the patrol, in order or at random, and how long to wait there.
// NAME: sr::State_Patrol::PickNextPoint
int Rand_NextWord();
extern float g_randScale;
struct Range { float lo, hi; };

__forceinline float RandRange(Range r) {
    float t = (float)(Rand_NextWord() & 0xffffff) * g_randScale;
    return t * (r.hi - r.lo) + r.lo;
}

struct Point {
    char pad0[0x18];
    bool enabled;
    Range delay;
};
struct Points {
    int allocator;
    Point** first;
    Point** last;
    Point** end;
    int Count() const { return first == 0 ? 0 : last - first; }
};
struct Path {
    char pad0[0x1c4];
    Points points;
};
struct PathHandle {
    unsigned id;
    Path* Lookup();
};

#define V10(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3(); virtual void a##4(); \
               virtual void a##5(); virtual void a##6(); virtual void a##7(); virtual void a##8(); virtual void a##9();
struct Actor {
    V10(v0) V10(v1) V10(v2) V10(v3) V10(v4) V10(v5) V10(v6) V10(v7) V10(v8) V10(v9)
    virtual void v100(); virtual void v101(); virtual void v102();
    virtual PathHandle* GetPathHandle();
};

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* ResolveH(HandleEntry* p, unsigned h) {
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
__forceinline void* ResolveH2(HandleEntry* p, unsigned h) {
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

namespace sr {
struct State_Patrol {
    char pad0[0x20];
    unsigned actor;
    char pad24[0x40 - 0x24];
    Range delay;
    bool sequential;
    float elapsed, duration;
    int index;
    void Anim_UpdateRandomizedValue();
};

// FUNCTION: 008031c0
void State_Patrol::Anim_UpdateRandomizedValue()
{
    Actor* act = (Actor*)ResolveH2(&g_HandleTable[actor & 0xffff], actor);
    elapsed = 0.0f;
    duration = RandRange(delay);
    if (sequential) {
        ++index;
        if (index >= act->GetPathHandle()->Lookup()->points.Count())
            index = 0;
    } else {
        int count = act->GetPathHandle()->Lookup()->points.Count();
        index = Rand_NextWord() % count;
    }
    PathHandle* h = act->GetPathHandle();
    Path* path = (Path*)ResolveH(&g_HandleTable[h->id & 0xffff], h->id);
    int i = index;
    if (!path->points.first[i]->enabled) {
        duration = 0.0f;
        return;
    }
    Point* point = act->GetPathHandle()->Lookup()->points.first[i];
    duration += RandRange(point->delay);
}
}

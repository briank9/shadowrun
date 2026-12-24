// STATUS: MATCH
// DOES: [AI] Returns the goal areas for one squad of a platoon, or areas around the character it looks after.
// NAME: sr::srPlatoon::GetGoalAreas
// srPlatoon builds a target list for the requested group, falling back to all actors.
#define V10(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3(); virtual void a##4(); \
  virtual void a##5(); virtual void a##6(); virtual void a##7(); virtual void a##8(); virtual void a##9();
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
  bool operator!=(const Vec3& o) const { return x != o.x || y != o.y || z != o.z; }
};
inline const Vec3& MaxVec() { static Vec3 v(3.402823466e+38F, 3.402823466e+38F, 3.402823466e+38F); return v; }
float Dist_WeightedSquared(const Vec3&, const Vec3&); // 0x5cd700
struct Actor {
  int pad0;
  unsigned handle;
  char pad8[0x358 - 8];
  int revision;
  Vec3 Position();                                     // 0x59e740
};
struct HandleEntry { Actor* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Actor* Resolve(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Actor* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct HRef {
  unsigned h;
  HRef(Actor* t) { if (t != 0) h = t->handle; else h = 0; }
};
struct ListNode { ListNode* next; ListNode* prev; HRef val; };
struct HList {
  int alloc;
  ListNode* head;
  int size;
  void Clear();                             // 0x480b10
  void Append(Actor*);                      // 0x846b90
  ListNode* _Buynode(ListNode* next, ListNode* prev, const HRef& v);   // 0x46c7b0
  void _Incsize(unsigned n);                                           // 0x46c390
  void push_back(const HRef& v) {
    ListNode* where = head;
    ListNode* n = _Buynode(where, where->prev, v);
    _Incsize(1);
    where->prev = n;
    n->prev->next = n;
  }
};
struct Source {
  unsigned Count();               // 0x4808c0
  Actor* GetNth(unsigned i);     // 0x480a20
};
struct GroupList {
  Source** first;
  Source** last;
  Source** limit;
  __forceinline Source* operator[](unsigned n) { return first[n]; }
};
struct Cache {};
struct CacheIter {
  Cache* cache;
  unsigned current;
  CacheIter(Cache* c) : cache(c), current(0) { Reclaim(); }
  void Reclaim();                                       // 0x480c70
  Actor* Next();                                        // 0x480de0
  void Release();                                       // 0x480d20
};
struct Group {
  unsigned index;
  unsigned handle;
  double time;
  Actor* Owner() const { return Resolve(&g_HandleTable[handle & 0xffff], handle); }
};
struct Handle {
  unsigned h;
  Actor* Get();                                         // 0x58c480
  void Set(Actor* a) { if (a) h = a->handle; else h = 0; }
};

namespace sr {
struct srPlatoon {
  V10(v0) V10(v1) V10(v2) V10(v3) V10(v4) V10(v5) V10(v6) V10(v7) V10(v8) V10(v9)
  V10(v10) V10(v11)
  virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123();
  virtual void v124(); virtual void v125(); virtual void v126(); virtual void v127();
  virtual void v128();
  virtual void Query(Vec3*, Actor**, bool*);
  char pad4[0x8c - 4];
  Cache members;
  char pad8d[0x210 - 0x8d];
  Group *first, *last;
  char pad218[0x220 - 0x218];
  GroupList groups;
  Source all;
  char pad22d[0x23c - 0x22d];
  HList result;
  char pad248[0x254 - 0x248];
  Handle current;
  HList* GetTargets(Actor*);
};

// FUNCTION: 00847040
HList* srPlatoon::GetTargets(Actor* owner)
{
  HList* targets = &result;
  targets->Clear();
  Vec3 pos = MaxVec();
  Actor* selected = 0;
  bool flag;
  Query(&pos, &selected, &flag);
  if (selected) {
    targets->Append(selected);
    if (current.Get() != selected) {
      current.Set(selected);
      CacheIter it(&members);
      for (Actor* a = it.Next(); a; a = it.Next()) {
        it.Release();
        ++a->revision;
      }
    }
  } else {
    pos = MaxVec();
  }
  Group* end = last;
  for (Group* g = first; g != end; ++g) {
    if (g->Owner() == owner) {
      unsigned n = groups[g->index]->Count();
      if (pos != MaxVec()) {
        for (unsigned i = 0; i < n; ++i) {
          Actor* a = groups[g->index]->GetNth(i);
          if (Dist_WeightedSquared(pos, a->Position()) < 400.0 &&
              selected != groups[g->index]->GetNth(i))
            targets->push_back(HRef(groups[g->index]->GetNth(i)));
        }
      } else {
        for (unsigned i = 0; i < n; ++i) {
          if (selected != groups[g->index]->GetNth(i))
            targets->push_back(HRef(groups[g->index]->GetNth(i)));
        }
      }
      return targets;
    }
  }
  unsigned n = all.Count();
  if (pos != MaxVec()) {
    for (unsigned i = 0; i < n; ++i) {
      Actor* a = all.GetNth(i);
      if (Dist_WeightedSquared(pos, a->Position()) < 400.0 &&
          selected != all.GetNth(i))
        targets->push_back(HRef(all.GetNth(i)));
    }
  } else {
    for (unsigned i = 0; i < n; ++i) {
      if (selected != all.GetNth(i))
        targets->push_back(HRef(all.GetNth(i)));
    }
  }
  return targets;
}
}

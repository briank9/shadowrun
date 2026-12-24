// STATUS: MATCH
// DOES: [AI] Spreads the bots of a defending team over the areas of a plan picked for the map.
// NAME: sr::teame_ctfDefend::SplitByPlan
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;

struct Item;
struct Group;
struct Team;
struct GroupList {
  int d;
  Group* GetNth(int i);             // 0x480a20
  int Count();                      // 0x4808c0
  void UnlinkAll();                 // 0x480b10
  void InsertBefore(Group* g);      // 0x58f320
};
struct Group {
  V16(s0) V16(s1) V16(s2) V16(s3)
  V4(t0) V4(t1) V4(t2) virtual void t3a(); virtual void t3b(); virtual void t3c();
  virtual void Add(Item* x);        // slot 0x4f
  int CountNotMatching(int a);      // 0x845eb0
  Item* Pop(int a);                 // 0x845dc0
  void Reset(int n);                // 0x847770
  void Assign(Team* t);             // 0x847f80
  void CopyFrom(GroupList* l);      // 0x847a20
  char pad_4[0x1f8 - 4];
  GroupList list1f8;
};
__forceinline void MoveAll(Group* to, Group* from) {
  while (from->CountNotMatching(1) > 0) { Item* it = from->Pop(0); to->Add(it); }
}
struct Item { void SetPtr(void* p); }; // 0x5c0860
struct PVec {
  char al;
  Item** first;
  Item** last;
  Item** end;
  PVec() : first(0), last(0), end(0) {}
  ~PVec() { if (first) Mem_FreeOrRelease(first, g_heap); first = 0; last = 0; end = 0; }
};
struct Obj {
  int CountByFlags(int a, int b);   // 0x843de0
  void AppendTo(PVec* v);           // 0x8448d0
  char pad_0[0x8c];
  GroupList groups;
};
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* Resolve(HandleEntry* p, const unsigned& h) {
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

struct Plan {
  char pad0[0x18];
  int minimum, maximum;
  float fraction;
  int count;
  int allocator;
  Team** teams;
};
struct Manager {
  Plan* Collect(Group*, int*, bool);   // 0x858b70
  Plan* FindMatching(Plan*);           // 0x858bf0
};
struct World {
  char pad0[0x1ec];
  Manager* manager;
};
struct Game {
  V16(s0) V16(s1) V16(s2) V16(s3)
  virtual World* GetWorld();          // slot 0x40
};
extern Game* g_game;

template<class T> inline T Clamp(T value, T lo, T hi) {
  if (value < lo) return lo;
  if (value > hi) return hi;
  return value;
}

struct Ai {
  char pad0[0x40];
  unsigned h;
  GroupList fallback;
  char pad48[0x64 - 0x48];
  int state;
  Team* first;
  Team* second;
  void ProcessPairs(Group* g, int a, int b, bool f);   // 0x853d20
  void BuildTargetLists();
};

// FUNCTION: 00850310
void Ai::BuildTargetLists()
{
  Obj* o = (Obj*)Resolve(&g_HandleTable[h & 0xffff], h);
  if (o->CountByFlags(1, 0) == 0) return;
  {
    PVec v;
    o->AppendTo(&v);
    Item** e = v.last;
    for (Item** p = v.first; p != e; ++p)
      (*p)->SetPtr(0);
  }

  GroupList* gl = &o->groups;
  Group* g0 = gl->GetNth(0);
  Group* g1 = gl->GetNth(1);
  Group* g2 = gl->GetNth(2);
  Group* g3 = gl->GetNth(3);
  Group* g4 = gl->GetNth(4);
  g0->Reset(7);
  g1->Reset(7);
  g2->Reset(3);
  MoveAll(g2, g1);
  MoveAll(g2, g0);
  ProcessPairs(g2, 3, 4, false);

  Group* x;
  if (!g2->CountNotMatching(1)) {
    if (!g3->CountNotMatching(1)) {
      if (!g4->CountNotMatching(1)) return;
      x = g4->list1f8.GetNth(0);
    } else {
      x = g3->list1f8.GetNth(0);
    }
  } else {
    x = g2->list1f8.GetNth(0);
  }
  World* world = g_game->GetWorld();
  int flags;
  Plan* plan = world->manager->Collect(x, &flags, true);
  int count = o->CountByFlags(1, 1);
  int limit;
  if (plan) {
    Team* team = plan->teams[0];
    first = team;
    g0->Assign(team);
    limit = (int)Clamp(plan->fraction * count, (float)plan->minimum, (float)plan->maximum);
    if (g2->CountNotMatching(1) > 0)
      limit = Clamp(limit, 1, g2->CountNotMatching(1));
    g3->Assign(team);
    g4->Assign(team);
  } else {
    first = 0;
    g0->CopyFrom(&fallback);
    limit = count / 2;
    if (g2->CountNotMatching(1) > 0)
      limit = Clamp(limit, 1, g2->CountNotMatching(1));
  }
  while (g0->CountNotMatching(1) < limit && g2->CountNotMatching(1) > 0)
  {
    Item* it = g2->Pop(1);
    g0->Add(it);
  }

  Plan* next = world->manager->FindMatching(plan);
  if (next) {
    second = next->teams[0];
    g1->Assign(second);
    limit = (int)Clamp(next->fraction * count, (float)next->minimum, (float)next->maximum);
  } else {
    second = 0;
    g1->CopyFrom(&fallback);
    limit = count / 2;
  }
  if (g2->CountNotMatching(1) > 0)
    limit = Clamp(limit, 0, g2->CountNotMatching(1));
  while (g1->CountNotMatching(1) < limit && g2->CountNotMatching(1) > 0)
  {
    Item* it = g2->Pop(1);
    g1->Add(it);
  }
  state = 1;
}

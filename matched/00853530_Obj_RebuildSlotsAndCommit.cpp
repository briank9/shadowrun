// STATUS: MATCH
// DOES: [AI] Gathers the bots of an attacking team at the start and gives the groups their first task.
// NAME: sr::teame_ctfAttack::Regroup
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;

struct Item;
struct Group;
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
  void CopyFrom(GroupList* l);      // 0x847a20
  char pad_4[0x1f8 - 4];
  GroupList list1f8;
};
__forceinline void MoveAll(Group* to, Group* from) {
  while (from->CountNotMatching(1) > 0) { Item* it = from->Pop(0); to->Add(it); }
}
struct Handle { unsigned h; };
struct Item {
  V16(s0) V16(s1) V16(s2) V16(s3) V16(s4) V16(s5) V16(s6) V16(s7)
  V16(s8) V16(s9) virtual Handle* GetHandle();   // slot 0xa0
};
struct PVec {
  char al;
  Item** first;
  Item** last;
  Item** end;
  PVec() : first(0), last(0), end(0) {}
  ~PVec() { if (first) Mem_FreeOrRelease(first, g_heap); }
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

struct Team {
  char pad_0[0x48];
  GroupList list48;
  int CollectCandidates(int x, int f);
};
struct Cand { Team* Collect(Group* x, int f); };   // 0x858680
struct World { char pad_0[0x1ec]; Cand* cand; inline Team* Collect(Group* x) { return cand->Collect(x, 0); } };
struct Game {
  V16(s0) V16(s1) V16(s2) V16(s3)
  virtual World* GetWorld();        // slot 0x40
};
extern Game* g_game;
struct Time { double d; };
struct Clock { char pad_0[0x30]; double now; inline double Now() const { return now; } };
extern Clock* g_clock;

struct Ai {
  char pad_0[0x40];
  unsigned h;
  int state44;
  GroupList list48;
  char pad_4c[0x78 - 0x4c];
  GroupList list78;
  char pad_7c[0xb0 - 0x7c];
  double timeb0;
  Team* teamb8;
  char pad_bc[0xf8 - 0xbc];
  bool bf8;
  void ProcessPairs(Group* g, int a, int b, bool f);   // 0x853d20
  __forceinline static void Fill(Group* g0, GroupList* dst, GroupList* l) {
    g0->CopyFrom(l);
    int n = l->Count();
    for (int i = 0; i < n; i++) dst->InsertBefore(l->GetNth(i));
  }
  void RebuildSlotsAndCommit();
};

// FUNCTION: 00853530
void Ai::RebuildSlotsAndCommit()
{
  Obj* o = (Obj*)Resolve(&g_HandleTable[h & 0xffff], h);
  GroupList* gl = &o->groups;
  if (o->CountByFlags(1, 0) == 0) return;
  Group* g0 = gl->GetNth(0);
  Group* g1 = gl->GetNth(1);
  Group* g2 = gl->GetNth(2);
  Group* g3 = gl->GetNth(3);
  Group* g4 = gl->GetNth(4);
  g3->Reset(0xc);
  g4->Reset(0xc);
  MoveAll(g0, g2);
  MoveAll(g0, g1);
  ProcessPairs(g0, 3, 4, bf8);
  if (g0->CountNotMatching(1) == 0) { state44 = 0; return; }
  g0->Reset(4);
  Group* x = g0->list1f8.GetNth(0);
  GroupList* l78 = &list78;
  l78->UnlinkAll();
  Team* t = g_game->GetWorld()->Collect(x);
  int i = 0;
  if (t != 0) {
    timeb0 = g_clock->Now();
    teamb8 = t;
    GroupList* src = &t->list48;
    g0->CopyFrom(src);
    int n = src->Count();
    for (; i < n; i++) l78->InsertBefore(src->GetNth(i));
  } else {
    teamb8 = t;
    GroupList* src = &list48;
    g0->CopyFrom(src);
    int n = src->Count();
    for (; i < n; i++) l78->InsertBefore(src->GetNth(i));
  }
  PVec v;
  o->AppendTo(&v);
  Item** e = v.last;
  for (Item** p = v.first; p != e; ++p) {
    Handle* hd = (*p)->GetHandle();
    if (Resolve(&g_HandleTable[hd->h & 0xffff], hd->h) != g0) g0->Add(*p);
  }
  state44 = 2;
}

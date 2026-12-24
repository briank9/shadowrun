// STATUS: MATCH
// DOES: [AI] Splits a defending bot team when there is no plan for the map: up to half of it goes to one group, the rest stays together.
// NAME: sr::teame_ctfDefend::SplitWithoutPlan
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
struct Team;
struct Group;
struct GroupList { int data; Group* GetNth(int i); };
struct Group {
  V16(s0) V16(s1) V16(s2) V16(s3)
  V4(t0) V4(t1) V4(t2) virtual void t3a(); virtual void t3b(); virtual void t3c();
  virtual void Add(int x);          // slot 0x4f
  int CountNotMatching(int a);      // 0x845eb0
  int FindNearest(void* p, int f);  // 0x846330
  int Pop(int flag);
  void Reset(int n);
  void CopyFrom(GroupList*);
  void Assign(Team*);
  char pad4[0x1f8 - 4];
  GroupList members;
};
struct Obj {
  V16(s0) V16(s1) V16(s2) V16(s3) V16(s4) V16(s5) V16(s6) V16(s7)
  virtual bool Get200();            // slot 0x80
  int CountByFlags(int a, int b);   // 0x843de0
  char pad_4[0x8c - 4];
  GroupList groups;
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

struct Candidates {
  char pad[0x2c];
  Team** teams;
};
struct Manager {
  Candidates* Collect(Group* src, int* flags, bool active);
  Team* CollectNoScale(Group* src, int flags);
};
struct World {
  char pad[0x1ec];
  Manager* manager;
};
struct Game {
  V16(s0) V16(s1) V16(s2) V16(s3)
  virtual World* GetWorld();
};
extern Game* g_game;

__forceinline void MoveAll(Group* to, Group* from) {
  while (from->CountNotMatching(1) > 0) {
    int member = from->Pop(0);
    to->Add(member);
  }
}

struct Ai {
  char pad0[0x40];
  unsigned h;
  char pad44[0x54 - 0x44];
  GroupList fallback;
  char pad58[0x64 - 0x58];
  int state;
  char pad68[0x7c - 0x68];
  Team* teams[5];
  int origin;

  void ProcessPairs(Group*, int, int, bool);

  __forceinline void SetTeam(Group* source, Group* dest, World* world, int idx) {
    if (source->CountNotMatching(1) > 0) {
      Group* first = source->members.GetNth(0);
      Team* team = world->manager->CollectNoScale(first, 0);
      if (team) {
        teams[idx] = team;
        dest->Assign(team);
      } else {
        teams[idx] = 0;
        dest->CopyFrom(&fallback);
      }
    }
  }
  void Pool_RebuildChildSlots();
};

// FUNCTION: 0084fc80
void Ai::Pool_RebuildChildSlots() {
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o->CountByFlags(1, 0) == 0) return;

  GroupList* gl = &o->groups;
  Group* g0 = gl->GetNth(0);
  Group* g1 = gl->GetNth(1);
  Group* g2 = gl->GetNth(2);
  Group* g3 = gl->GetNth(3);
  Group* g4 = gl->GetNth(4);
  g0->Reset(8);
  g1->Reset(8);
  g2->Reset(8);
  MoveAll(g2, g1);
  MoveAll(g2, g0);
  ProcessPairs(g2, 3, 4, false);

  if (g2->CountNotMatching(1) > 0) {
    int count = o->CountByFlags(1, 1);
    int limit = (int)((float)count * 0.5 + 0.5);
    if (limit < 2) limit = 2;
    if (limit > count) limit = count;
    while (g0->CountNotMatching(1) < limit && g2->CountNotMatching(1) > 0) {
      int member = g2->FindNearest(&origin, 1);
      if (!member) break;
      g0->Add(member);
    }
  }

  World* world = g_game->GetWorld();
  if (g2->CountNotMatching(1) > 0) {
    Group* first = g2->members.GetNth(0);
    int flags;
    Candidates* choices = world->manager->Collect(first, &flags, true);
    if (choices) {
      teams[2] = choices->teams[0];
      g2->Assign(teams[2]);
    } else {
      teams[2] = 0;
      g2->CopyFrom(&fallback);
    }
  }
  SetTeam(g0, g0, world, 0);
  SetTeam(g1, g0, world, 1);
  SetTeam(g3, g3, world, 3);
  SetTeam(g4, g4, world, 4);
  state = 3;
}

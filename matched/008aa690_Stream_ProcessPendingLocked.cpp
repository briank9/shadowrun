// STATUS: MATCH
// NAME: sr::Dialogue::TriggerLine
// DOES: [AI] Reacts to a game event with spoken lines: collects the dialogue entries that fit the event, speaker, target, relationship, network role and per-category cooldowns, picks one at random by weight, and queues it (plus every entry of level 8, which always plays) for the speaker, then stamps the cooldown.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <vector>
#include <new>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* DAT_011e86d8;

template<class T> class GameAlloc {
public:
  typedef T value_type; typedef T* pointer; typedef T& reference;
  typedef const T* const_pointer; typedef const T& const_reference;
  typedef unsigned int size_type; typedef int difference_type;
  template<class U> struct rebind { typedef GameAlloc<U> other; };
  GameAlloc() throw() {}
  GameAlloc(const GameAlloc&) throw() {}
  template<class U> GameAlloc(const GameAlloc<U>&) throw() {}
  pointer address(reference x) const { return &x; }
  const_pointer address(const_reference x) const { return &x; }
  pointer allocate(size_type n) {
    void* p = Mem_AllocWithTlsHeap(n * sizeof(T), DAT_011e86d8);
    if (!p) throw std::bad_alloc();
    return (pointer)p;
  }
  pointer allocate(size_type n, const void*) { return allocate(n); }
  void deallocate(pointer p, size_type) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  void construct(pointer p, const T& v) { new ((void*)p) T(v); }
  void destroy(pointer p) { p->~T(); }
  size_type max_size() const throw() { size_type c = (size_type)(-1) / sizeof(T); return 0 < c ? c : 1; }
};
template<class T, class U> bool operator==(const GameAlloc<T>&, const GameAlloc<U>&) { return true; }
template<class T, class U> bool operator!=(const GameAlloc<T>&, const GameAlloc<U>&) { return false; }
struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*);

struct ScopedLock {
  _CRITICAL_SECTION* cs;
  ScopedLock(_CRITICAL_SECTION* c) { cs = c; EnterCriticalSection(c); }
  ~ScopedLock() { LeaveCriticalSection(cs); }
};

struct WS {
  char* s;
  long* Rc() const { return (long*)(s - 4); }
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8); }
};
extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma intrinsic(memset)

struct Team { int id; int Id() const { return id; } int Compare(const Team* o) const; };   // 0x4ea140
struct Obj { char pad_0[0x80]; Team team; };
struct Actor {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
  virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
  virtual void v1e(); virtual void v1f(); virtual bool IsDead();
  bool StateA();   // 0x77e230
  bool StateB();   // 0x77e2a0
  char pad_4[0x124];
  Team team;       // 0x128
  char pad_12c[0x14c];
  int owner;       // 0x278
};

struct Item {
  int Key() const { return key; }
  char pad_0[0xc];
  int key;         // 0x0c
  int count;       // 0x10
  int pair;        // 0x14
  int type;        // 0x18
  float weight;    // 0x1c
  int range;       // 0x20
  bool needP7;     // 0x24
  bool mode25;     // 0x25
  char pad_26[2];
  int p7;          // 0x28
  int mode;        // 0x2c
  int lv;          // 0x30
  int pad_34;
  int cat1;        // 0x38
  int cat2;        // 0x3c
  float delay;     // 0x40
  int p9;          // 0x44
  int pad_48;
  int p10;         // 0x4c
  int slot;        // 0x50
};

typedef std::vector<Item*, GameAlloc<Item*> > PtrVec;

struct List {
  char pad_0[0xc];
  PtrVec v;
  int Size();                            // 0x8a4820
};

struct Registry { int GetA(Actor* a); int GetO(Obj* o); };   // 0x8b9dd0, 0x8b9da0
struct Mapper { bool PairMatches(int a, int b); }; // 0x8aeaa0
struct MapSlot { Mapper* m; int pad[5]; };
struct TimeEntry { double t; int pad[2]; };
struct Clock { char pad_0[0x30]; double now; };
extern Clock* DAT_0126deec;
extern Registry* DAT_01959e38;
inline double GameNow() { return DAT_0126deec->now; }
extern float DAT_0126e4b8;
unsigned Rand_NextWord();                          // 0x487f60
extern const double g_delayTable[9][9];            // 0xf5aa60

struct Handle { int Valid(); };                    // 0x71eb40
extern struct Session* DAT_0127905c;
struct Session {
  virtual void s000(); virtual void s001(); virtual void s002(); virtual void s003(); virtual void s004(); virtual void s005(); virtual void s006(); virtual void s007(); virtual void s008(); virtual void s009();
  virtual void s010(); virtual void s011(); virtual void s012(); virtual void s013(); virtual void s014(); virtual void s015(); virtual void s016(); virtual void s017(); virtual void s018(); virtual void s019();
  virtual void s020(); virtual void s021(); virtual void s022(); virtual void s023(); virtual void s024(); virtual void s025(); virtual void s026(); virtual void s027(); virtual void s028(); virtual void s029();
  virtual void s030(); virtual void s031(); virtual void s032(); virtual void s033(); virtual void s034(); virtual void s035(); virtual void s036(); virtual void s037(); virtual void s038(); virtual void s039();
  virtual void s040(); virtual void s041(); virtual void s042(); virtual void s043(); virtual void s044(); virtual void s045(); virtual void s046(); virtual void s047(); virtual void s048(); virtual void s049();
  virtual void s050(); virtual void s051(); virtual void s052(); virtual void s053(); virtual void s054(); virtual void s055(); virtual void s056(); virtual void s057(); virtual void s058(); virtual void s059();
  virtual void s060(); virtual void s061(); virtual void s062(); virtual void s063(); virtual void s064(); virtual void s065(); virtual void s066(); virtual void s067(); virtual void s068(); virtual void s069();
  virtual void s070(); virtual void s071(); virtual void s072(); virtual void s073(); virtual void s074(); virtual void s075(); virtual void s076(); virtual void s077(); virtual void s078(); virtual void s079();
  virtual void s080(); virtual void s081(); virtual void s082(); virtual void s083(); virtual void s084(); virtual void s085(); virtual void s086(); virtual void s087(); virtual void s088(); virtual void s089();
  virtual void s090(); virtual void s091(); virtual void s092(); virtual void s093(); virtual void s094(); virtual void s095(); virtual void s096(); virtual void s097(); virtual void s098(); virtual void s099();
  virtual void s100(); virtual void s101(); virtual void s102(); virtual void s103(); virtual void s104(); virtual void s105(); virtual void s106(); virtual void s107(); virtual void s108(); virtual void s109();
  virtual void s110(); virtual void s111(); virtual void s112(); virtual void s113(); virtual void s114(); virtual void s115(); virtual void s116(); virtual void s117(); virtual void s118(); virtual void s119();
  virtual void s120(); virtual void s121(); virtual void s122(); virtual void s123(); virtual void s124(); virtual void s125(); virtual void s126(); virtual void s127(); virtual void s128(); virtual void s129();
  virtual void s130(); virtual void s131(); virtual void s132(); virtual void s133(); virtual void s134(); virtual void s135(); virtual void s136(); virtual void s137(); virtual void s138(); virtual void s139();
  virtual void s140(); virtual void s141(); virtual void s142(); virtual void s143(); virtual void s144(); virtual void s145(); virtual void s146(); virtual void s147(); virtual void s148(); virtual void s149();
  virtual void s150();
  virtual Handle* GetHandle(int);   // 0x25c
  virtual bool IsHost();            // 0x260
  virtual void s153(); virtual void s154(); virtual void s155(); virtual void s156();
  virtual bool IsClient();          // 0x274
};

struct Info {
  int d[12];
  WS ws;           // 0x30
  Info(Actor* p1, int p2, Item* p3, int p4, int p5, int p6, int p7, Obj* p8, Actor* p9, void* p10, Obj* p11, Actor* p12,
       const WS& p13);    // 0x8a52c0
};

struct Scene {
  char pad_0[0xc];
  List* list;               // 0x0c
  char pad_10[8];
  int owner;                // 0x18
  _CRITICAL_SECTION cs;     // 0x1c
  char pad_34[8];
  MapSlot* slots;           // 0x3c
  char pad_40[0x1c];
  TimeEntry* times;         // 0x5c
  char pad_60[0x34];
  PtrVec cands;             // 0x94
  int pad_a4;
  double stamps[54];        // 0xa8
  double (*Stamps())[9] { return (double (*)[9])stamps; }
  double T(int i) const { return times[i].t; }
  bool CanProcess(Item* r, Actor* o);                      // 0x8a53c0
  void EnsureEntryCapacity(const Info& e, int need);       // 0x8a96c0
  void Add(const Info& e, Item* const& p) { EnsureEntryCapacity(e, p->count); }
  void ProcessPendingLocked(int key, Obj* objA, Obj* objB, Actor* a1, Actor* a2, int p6, int p7, int level,
                            int p9, int p10, void* p11, const WS& p12, Actor* p13, int p14);
};

// FUNCTION: 008aa690
void Scene::ProcessPendingLocked(int key, Obj* objA, Obj* objB, Actor* a1, Actor* a2, int p6, int p7, int level,
                                 int p9, int p10, void* p11, const WS& p12, Actor* p13, int p14) {
  double now = GameNow();
  Registry* reg = DAT_01959e38;
  ScopedLock lock(&cs);
  if (!reg)
    return;
  if (!list)
    return;
  int mode = 0;
  Session* ses = DAT_0127905c;
  if (ses->GetHandle(0)->Valid()) {
    if (ses->IsHost())
      mode = 2;
    else
      mode = ses->IsClient() ? 1 : 3;
  }
  PtrVec* cv;
  int cat1, cat2, cat;
  Actor* actor;
  {
  bool flags[6][9];
  memset(flags, 1, sizeof flags);
  double times[6][9];
  for (int c = 0; c < 6; c++) {
    for (int j = 0; j < 9; j += 3) {
      for (int k = 0; k < 3; k++) {
        double d = now - Stamps()[c][j + k];
        if (0.0 > d) d = 0.0;
        times[c][j + k] = d;
      }
    }
    flags[c][0] = true;
    for (int i = 1; i < 9; i++) {
      bool b = false;
      for (int k = 1; k < 9; k++) {
        if (g_delayTable[k][i] > 0.0 && g_delayTable[k][i] > times[c][k])
          b = true;
      }
      flags[c][i] = b;
    }
    flags[c][8] = false;
  }
  actor = a1;
  bool lv[5];
  memset(lv, 0, sizeof lv);
  lv[0] = true;
  cat1 = 0; cat2 = 0; cat = 0;
  if (objA || a1) {
    bool b = true;
    if (a1) {
      if (a1->IsDead()) b = false;
      if (a1->team.id == 0) cat1 = b ? 3 : 1;
      else cat1 = b ? 4 : 2;
    } else {
      cat1 = objA->team.Id() ? 4 : 3;
    }
  }
  if (objB || a2) {
    bool b = true;
    if (a2 && a2->IsDead()) b = false;
    if (objB) {
      if (objB->team.id == 0) cat2 = b ? 3 : 1;
      else cat2 = b ? 4 : 2;
    } else {
      if (a2->team.id == 0) cat2 = b ? 3 : 1;
      else cat2 = b ? 4 : 2;
    }
  }
  if (level == -1) {
    if (a1 && a2) {
      if (a1 == a2) level = 1;
      else {
        switch (a1->team.Compare(&a2->team)) {
        case 0: level = 4; break;
        case 1: level = 3; break;
        case 2: level = 2; break;
        }
      }
    } else if (objA && objB) {
      if (objA == objB) level = 1;
      else {
        switch (objA->team.Compare(&objB->team)) {
        case 0: level = 4; break;
        case 1: level = 3; break;
        case 2: level = 2; break;
        }
      }
    } else {
      level = 0;
    }
  }
  lv[level] = true;
  cv = &cands;
  cv->resize(0);
  for (PtrVec::iterator it = list->v.begin(); it != list->v.end(); ++it) {
    Item* e = *it;
    if (e->Key() != key) continue;
    if (e->weight == 0.0f) continue;
    int ow;
    actor = 0;
    switch (e->type) {
    case 0: actor = a1; cat = cat1; break;
    case 1: actor = a2; cat = cat2; break;
    case 4: actor = 0; cat = 5; break;
    }
    if (!actor && cat != 5) continue;
    if (actor) {
      if (e->mode25) { if (actor->StateA() && actor != p13) continue; }
      else if (actor->StateB() || actor == p13) continue;
    }
    if (cat != 5) ow = actor->owner; else ow = owner;
    if (ow == -1) continue;
    {
      MapSlot* s = &slots[ow];
      if (!s->m->PairMatches((*it)->pair, reg->GetA(a1))) continue;
    }
    e = *it;
    if (flags[cat][e->count]) continue;
    if (p9 != e->p9) continue;
    if (e->range >= 0) {
      if (p6 != e->range) continue;
    } else if (e->range <= -2) {
      if (p6 <= abs(e->range) - 2) continue;
    }
    if (e->mode && mode != e->mode) continue;
    if (e->needP7 && !p7) continue;
    if (e->p7 && p7 != e->p7) continue;
    if (e->p10 && p10 != e->p10) continue;
    if (!CanProcess(e, actor)) continue;
    {
      Item* f = *it;
      if (!lv[f->lv]) continue;
      if (f->cat1 && f->cat1 != cat1) continue;
      if (f->cat2 && f->cat2 != cat2) continue;
      float d = f->delay;
      if (d > 0.0f) {
        double s = d + T(list->Size() * cat + f->slot);
        if (s > GameNow())
          continue;
      }
    }
    cv->push_back(*it);
  }
  }
  if (cv->size() == 0)
    return;
  Item* pick = 0;
  PtrVec::iterator it;
  if (cands.size() == 1) {
    pick = *cands.begin();
  } else {
    float sum = 0.0f;
    int n = 0;
    for (PtrVec::iterator i = cands.begin(); i != cands.end(); ++i) {
      if ((*i)->count != 8) {
        sum += (*i)->weight;
        n++;
      }
    }
    if (n) {
      float u = (float)(int)(Rand_NextWord() & 0xffffff) * DAT_0126e4b8;
      float t = u * sum;
      PtrVec::iterator i = cands.begin();
      for (; i != cands.end(); ++i) {
        if ((*i)->count != 8) {
          t -= (*i)->weight;
          if (t <= 0.0f)
            break;
        }
      }
      pick = *i;
    }
  }
  for (it = cands.begin(); it != cands.end(); ++it) {
    Item* e = *it;
    if (pick != e && e->count != 8) continue;
    int ow;
    switch (e->type) {
    case 0: actor = a1; cat = cat1; break;
    case 1: actor = a2; cat = cat2; break;
    case 4: actor = 0; cat = 5; break;
    }
    if (!actor && cat != 5) continue;
    ow = actor ? actor->owner : owner;
    int v;
    if (objA) v = reg->GetO(objA);
    else v = reg->GetA(a1);
    Add(Info(actor, ow, *it, cat, v, p6, p7, objB, a2, p11, objA, a1, p12), *it);
    stamps[cat * 9 + (*it)->count] = GameNow();
  }
}

// STATUS: MATCH
// DOES: [Lights] Gives a light or lit object a free record in the light manager; lights that need none are left out.
// NAME: sr::srLightManager::AddRecord
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

struct Lock {
  char cs[0x18];
  long count;
};
struct ScopedLock {
  Lock* l;
  ScopedLock(Lock* p) : l(p) { EnterCriticalSection(p->cs); InterlockedIncrement(&p->count); }
  ~ScopedLock() { InterlockedDecrement(&l->count); LeaveCriticalSection(l->cs); }
};

struct ClassInfo;
struct Node {
  bool IsAncestorOf(ClassInfo* c);  // 0x488ca0
};
struct TypeObj {
  char pad_0[8];
  Node* node;
};
extern ClassInfo* g_classA;
extern ClassInfo* g_classB;
extern ClassInfo* g_classC;

struct Light {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
  virtual void v32(); virtual void v33(); virtual void v34();
  virtual int v35();
  bool HasAll(unsigned m) const { return (flags & m) == m; }
  bool Is(ClassInfo* c) { return node->IsAncestorOf(c); }
  // +4
  int pad_4;
  Node* node;               // +8
  TypeObj* owner;           // +0xc
  char pad_10[0x74 - 0x10];
  unsigned handle;          // +0x74
  char pad_78[0x84 - 0x78];
  union { unsigned flags; int sflags; };          // +0x84
  char pad_88[0x150 - 0x88];
  int kind;                 // +0x150
};

struct LightRec {
  char pad_0[0x98];
  unsigned next;
  char pad_9c[0xf0 - 0x9c];
  void Build(Light* l, int a, int b, int c, int d);  // 0x7a6440
};

namespace sr {
struct srLightManager {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void OnAdd(Light* l);
  char pad_4[0x10c - 4];
  LightRec* recs;           // 0x10c
  int pad_110;
  unsigned* slots;          // 0x114
  int pad_118;
  unsigned freeHead;        // 0x11c
  int highWater;            // 0x120
  int freeCount;            // 0x124
  char pad_128[0x10];
  bool dirty;               // 0x138
  char pad_139[0x250 - 0x139];
  Lock lock250;             // 0x250
  void PushBack(unsigned h);  // 0x7a7050
  unsigned vf01(Light* l, int a, int b, int c, int d);
};
}

// FUNCTION: 007a7260
unsigned sr::srLightManager::vf01(Light* l, int a, int b, int c, int d) {
  bool skip = false;
  unsigned m18 = l->flags & 0x18; if (m18 == 0x18) {
    skip = true;
  } else if (l->Is(g_classA)) {
    skip = l->v35() == 0;
  } else if (l->node->IsAncestorOf(g_classB)) {
    if (freeCount < 0x20 && !(l->flags & 0x800)) {
      skip = true;
    } else if (l->kind == 1 || l->kind == 2) {
      unsigned f = l->flags;
      if ((f & 0x800) && (f & 0x2000) && (f & 0x40000)) skip = true;
    }
  }
  int h = -1;
  bool b_ = freeHead == 0xffffffff || skip; if (b_) {
    l->handle = h;
  } else {
    ScopedLock g(&lock250);
    h = freeHead;
    if (h >= highWater) highWater = h + 1;
    const int& k = h;
    freeHead = recs[k].next;
    freeCount--;
    recs[k].Build(l, a, b, c, d);
    slots[h] = 0xffffffff;
    l->handle = h;
    OnAdd(l);
    TypeObj* o = l->owner;
    if (o && o->node->IsAncestorOf(g_classC)) PushBack(h);
    dirty = true;
  }
  return h;
}

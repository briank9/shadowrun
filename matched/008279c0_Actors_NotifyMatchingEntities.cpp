// STATUS: MATCH
// DOES: [HUD] Shows or hides one HUD panel of the chosen players for a mission script action.
// NAME: sr::Action_HUD::SetPanelVisible
struct Obj;
struct Cache;
struct HandleList480fc0 {
  int al;
  void* head;
  int size;
  int fc;
  void* Buynode();     // 0x46c750
  HandleList480fc0() { head = Buynode(); size = 0; fc = -1; }
  ~HandleList480fc0();             // 0x480fc0
};

struct CacheIter {
  Cache* cache;
  int pos;
  CacheIter(Cache* c) : cache(c), pos(0) {}
  void Reset();          // 0x480c70
  Obj* Next();           // 0x480de0
  void Release();        // 0x480d20
};

struct Tree { bool IsAncestorOf(void* t); };
extern void* g_treeRoot;

struct Target { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
  virtual void s8(); virtual void s9(); virtual void sa(); virtual void sb(); virtual void sc(); virtual void sd();
  virtual void Notify(int a); };

struct Owner {
  Target* Find(int key);   // 0x78e260
};

struct Actor {
  char pad_0[8];
  Tree* tree;          // +8
  char pad_c[0x690 - 0xc];
  unsigned owner;      // +0x690
};

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* Resolve(HandleEntry* p, unsigned h) {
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

#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();

struct Entity {
  V4(s0) V4(s1) V4(s2) V4(s3) V4(s4) V4(s5) V4(s6) V4(s7) V4(s8) V4(s9) V4(sa) V4(sb) V4(sc)
  virtual void sda(); virtual void sdb(); virtual void sdc();
  virtual bool IsActive();   // 0xdc
  char pad_4[0x2e0 - 4];
  unsigned actor;            // +0x2e0
};

struct Actors {
  char pad_0[0x58];
  int key;           // +0x58
  void Collect(HandleList480fc0* l);   // 0x5b23d0
  void NotifyMatchingEntities(int a);
};

// FUNCTION: 008279c0
void Actors::NotifyMatchingEntities(int a)
{
  HandleList480fc0 l;
  Collect(&l);
  __declspec(align(8)) CacheIter it((Cache*)&l);
  it.Reset();
  for (Entity* e = (Entity*)it.Next(); e != 0; e = (Entity*)it.Next()) {
    it.Release();
    if (e->IsActive()) {
      Actor* ac = (Actor*)Resolve(&g_HandleTable[e->actor & 0xffff], e->actor);
      if (ac && ac->tree->IsAncestorOf(g_treeRoot)) {
        Owner* o = (Owner*)Resolve(&g_HandleTable[ac->owner & 0xffff], ac->owner);
        if (o) o->Find(key)->Notify(a);
      }
    }
  }
}

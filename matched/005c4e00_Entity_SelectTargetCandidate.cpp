// STATUS: MATCH
// DOES: [AI] Takes a new note about an opponent, or joins it with what the AI already knows about him.
// NAME: gaia::MoverAI::AddThreat
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;                     // 0x11e86d8

struct WS {
  wchar_t* s;
  WS(const wchar_t* p);                  // 0x467320
  long* Rc() const { return (long*)((char*)s - 4); }
  ~WS() throw() {
    if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease((char*)s - 4, g_heap);
  }
};
WS operator+(const WS& a, const wchar_t* b);   // 0x5c11f0

struct Vec3 {
  float x, y, z;
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  bool operator==(const Vec3& o) const { return x == o.x && y == o.y && z == o.z; }
  static const Vec3& Max() { static Vec3 m(3.402823466e+38F, 3.402823466e+38F, 3.402823466e+38F); return m; }
};

struct Spot {
  char pad_0[0x24];
  Vec3 pos;                              // +0x24
};

struct Entity {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void Notify(Entity* other);    // +0x20
  virtual bool IsBusy();                 // +0x24
  char pad_4[0x1c - 4];
  unsigned handle;                       // +0x1c
  char pad_20[0xe0 - 0x20];
  Spot spotA;                            // +0xe0
  Spot spotB;                            // +0x110
  char pad_140[0x148 - 0x110 - sizeof(Spot)];
  bool flag148;                          // +0x148
  char pad_149[0x444 - 0x149];
  bool flag444;                          // +0x444
  char pad_445[0x468 - 0x445];
  int kind;                              // +0x468
  int state;                             // +0x46c
  char pad_470[0x4b4 - 0x470];
  int f4b4;                              // +0x4b4
  char pad_4b8[0x4c8 - 0x4b8];
  int f4c8;                              // +0x4c8
  bool Getter442();                      // 0x5ce750
  bool CompareSortKey(Entity* o);        // 0x5ce770
  const wchar_t* GetTypeName();          // 0x5cfb60
  bool IsSameState(Entity* o);           // 0x5cfc70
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

struct Table { bool Contains(void* o); };     // 0x480840
struct EntVec {
  int alloc;
  Entity** first; Entity** last; Entity** end_;
  struct It {
    Entity** p;
    It(Entity** q) : p(q) {}
    Entity*& operator*() const { return *p; }
    It& operator++() { ++p; return *this; }
    bool operator!=(const It& o) const { return p != o.p; }
  };
  It Begin() { return It(first); }
  It End() { return It(last); }
  void PushBack(Entity* const& e);       // 0x5c4020
};

struct Manager {
  char pad_0[0x228];
  EntVec threats;                        // +0x228
  EntVec others;                         // +0x238
  char pad_248[0x274 - 0x248];
  Table ignored;                         // +0x274
  Entity* SelectTargetCandidate(Entity* p);
};

// FUNCTION: 005c4e00
Entity* Manager::SelectTargetCandidate(Entity* arg) {
  unsigned h = arg->handle;
  void* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o && ignored.Contains(o)) return 0;
  Entity* p = arg;
  for (EntVec::It it = threats.Begin(); it != threats.End(); ++it) {
    Entity* e = *it;
    if (e->IsSameState(p)) {
      e->Notify(p);
      return e;
    }
    if (p->f4c8 == 0 && !p->flag148 && p->state != 6) {
      if (e->f4c8 == 0 && !e->flag148 && e->state != 6 && e->f4b4 == 0 && !e->IsBusy()) {
        if (!p->CompareSortKey(e)) e->Notify(p);
        return e;
      }
    } else if (p->state == 6) {
      if (p->kind == 14) {
        const Vec3& m = Vec3::Max();
        Spot* sp = (p->Getter442() || p->flag444) ? &p->spotA : &p->spotB;
        if (sp->pos == m) return 0;
      }
    }
  }
  if (p->flag148) {
    for (EntVec::It it = others.Begin(); it != others.End(); ++it) {
      Entity* e = *it;
      if (e->IsSameState(p)) {
        e->Notify(p);
        return e;
      }
    }
  }
  WS msg(L"new threat - ");
  msg + p->GetTypeName();
  threats.PushBack(arg);
  return p;
}

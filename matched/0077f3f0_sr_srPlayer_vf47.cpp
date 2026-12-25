// STATUS: 92.8%, 81 wrong rows, nearly all stack slots (7 without them; the older version had 90.1% and 109). Left: order of the spill slots (self is counted higher than a, b and state)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// NOTE: more knobs: the first field pair of Resolve is copied to an 8 byte aligned local (gives the hole in the frame), and Query is called through an explicit vtable pointer read (load before the zero stores).
// NOTE: the volatile accesses to self are a no-code knob: they keep this in its stack slot (the original spills it by itself); not from the original.
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile struct __declspec(align(8)) HandleEntry3 { Obj* obj; unsigned tag; } e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

__forceinline Obj* ResolveR(const unsigned& h) { return Resolve(&g_HandleTable[h & 0xffff], h); }
__forceinline Obj* ResolveM(volatile unsigned* h) { return Resolve(&g_HandleTable[*h & 0xffff], *h); }
__forceinline Obj* ResolveH(HandleEntry* p, unsigned h) {
  HandleEntry* q = p; Obj* o = q->obj; unsigned t = q->tag;
  volatile struct __declspec(align(8)) HandleEntry3 { Obj* obj; unsigned tag; } e; e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag; unsigned __int64 b = hh;
  if (a == b) return e.obj; return 0;
}
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
#define V64(n) V16(n##0) V16(n##1) V16(n##2) V16(n##3)

struct Id {
  int value;
  Id(int v) { Set(v); }
  void Set(int v);                   // 0x4e8df0
  bool IsTypeTwo(const Id& other);   // 0x4e9f90
  bool TestFlag(const Id& other);    // 0x4e9f30
};

struct Node;
struct Tree { bool IsAncestorOf(Node* n); };   // 0x488ca0
extern Node* g_nodeA;            // 0x195417c
extern Node* g_nodeB;            // 0x1954164
extern Node* g_nodeC;            // 0x195414c

struct Target {
  char pad[0x80];
  Id rel;
  bool HasValidHandle();         // 0x88e160
};
struct Handle { unsigned h; Target* Get(); };   // 0x71eb40

struct World;
struct Director {
  V64(a) virtual World* GetWorld();
  virtual void v65(); virtual void v66(); virtual void v67();
  V4(x0) V4(x1) V4(x2) V16(y1) V16(y2) V16(y3) V16(c) V4(d)
  virtual void v148();
  virtual void v149();
  virtual void v150();
  virtual Handle* GetHandle(int k);
  virtual void v152();
  virtual int IsActive();
  virtual void v154();
  virtual void v155();
  virtual bool CheckPlayer(unsigned* id);
  V4(e)
  virtual void v161();
  virtual int GetId();
  char pad4[4];
  Tree* tree;
};
extern Director* g_director;      // 0x127905c

struct Vec3 {
  float x, y, z;
};
struct World {
  void* Find(const Vec3&, float, int);
  void* Lookup(int, int);
};
struct Transform {
  float basis[9];
  Vec3 pos;
  Transform& operator=(const Transform&);
};
struct State { char pad[0x328]; int status; };
struct StateHandle { unsigned h; State* Get(); };
struct Obj {
  char pad0[0x84];
  StateHandle state;
  char pad88[0x2d8 - 0x88];
  bool special;
  char pad2d9[0xb8c - 0x2d9];
  int slot;
  int Slot() const { return slot; }
  void CopyPositionAndUpdateRot(Transform*);
};

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
struct RefStr {
  const wchar_t* str;
  RefStr(const wchar_t* s);   // 0x467320
};
struct Message : RefStr {
  Message(const wchar_t* text) : RefStr(text) {}
  ~Message() throw();          // 0x40114f
};
struct LocalMessage : RefStr {
  LocalMessage(const wchar_t* text) : RefStr(text) {}
  ~LocalMessage() throw() {
    if (str && InterlockedDecrement((long volatile*)str - 1) == 0)
      Mem_FreeOrRelease((long*)str - 1, g_heap);
  }
};
struct Dispatcher {
  void ResolveAndForward(int order, Obj* actor, Obj* target, int a, int b, int c,
                         int d, int e, void* f, const RefStr& text, int g); // 0x8ab490
};
Dispatcher* GetDispatcher();    // 0x8a3160

extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
#define BAR(x) if (x) { _ReadWriteBarrier(); } else { _ReadWriteBarrier(); }
struct Tn3 { int a; bool alt; int b; Tn3() : a(0), b(0), alt(false) {} };
namespace sr {
struct srPlayer {
  V16(a0) V16(a1)
  virtual bool UseSlot();
  virtual void v33(); virtual void v34(); virtual void v35();
  V4(v9) V4(va) V4(vb) V16(a3)
  virtual void v64();
  virtual void v65();
  virtual Obj* Query(const Vec3& pos, int& a, int& b, bool& alt);
  __forceinline Obj* Ask(const Vec3& pos, int& a, int& b, bool& alt) { a = 0; b = 0; alt = false; return Query(pos, a, b, alt); }
  char pad4[0x10 - 4];
  unsigned id;
  char pad14[0x11c - 0x14];
  unsigned h;
  char pad120[8];
  Id rel;
  char pad12c[0x29a - 0x12c];
  bool ready;
  void vf47();
};

// FUNCTION: 0077f3f0
void srPlayer::vf47()
{
  srPlayer* self = this; *(srPlayer* volatile*)&self = self; Obj* actor = Resolve(&g_HandleTable[self->h & 0xffff], self->h);
  if (!actor) return;
  __declspec(align(16)) State* found = actor->state.Get();
  State* state = 0;
  if (found) state = found;
  if (actor->special) {
    LocalMessage msg(L"");
    GetDispatcher()->ResolveAndForward(0x7d, actor, actor, -1, 0, -1, 0, 0, 0, msg, 0);
    return;
  }
  Transform frame;
  actor->CopyPositionAndUpdateRot(&frame);
  Transform transform;
  transform = frame;
  Vec3 pos;
  pos.x = transform.pos.x;
  pos.y = transform.pos.y;
  pos.z = transform.pos.z;
  Director* director = g_director;
  bool flagged = false; bool typeTwo = false; bool special = false;
  if (director->IsActive()) {
     Target* t = director->GetHandle(0)->Get();
    if (!t) return;
    if (director->CheckPlayer(&self->id)) special = true;
    if (director->tree->IsAncestorOf(g_nodeA)) {
      Id& playerRel = ((srPlayer* volatile&)self)->rel;
      if (t->rel.IsTypeTwo(playerRel)) typeTwo = true;
      else if (t->rel.TestFlag(playerRel)) flagged = true;
    } else if (director->tree->IsAncestorOf(g_nodeB)) {
      if (t->HasValidHandle()) {
        if (((srPlayer* volatile&)self)->rel.IsTypeTwo(Id(director->GetId()))) typeTwo = true;
        else if (((srPlayer* volatile&)self)->rel.TestFlag(Id(director->GetId()))) flagged = true;
      } else {
        typeTwo = true;
        flagged = false;
      }
    } else if (director->tree->IsAncestorOf(g_nodeC)) {
      special = false;
      typeTwo = true;
      flagged = false;
    }
  }
  srPlayer* player = self; int a; int b; bool alt; void** vt = *(void***)player; typedef Obj* (__thiscall *FN)(srPlayer*, const Vec3&, int&, int&, bool&); FN fn = (FN)vt[0x108 / 4]; a = 0; b = 0; alt = false; Obj* target = fn(player, pos, a, b, alt);
  if (state) {
    if (alt) state->status = 1;
    else if (special) state->status = 3;
    else if (a == 0) state->status = 0;
    else if (a == 1) state->status = 2;
    else if (a == 2) state->status = 4;
    else if (a == 3) state->status = 5;
  }
  void* entry;
  if (!player->UseSlot()) {
    World* w = g_director->GetWorld();
    entry = w->Find(pos, 0.0f, 0);
    if (!entry) entry = w->Find(pos, 1.0f, 0);
  } else {
    World* w = g_director->GetWorld();
    entry = w->Lookup(actor->Slot(), 0);
  }
  if (typeTwo) {
    if (!special) {
      Message msg(L"");
      GetDispatcher()->ResolveAndForward(0x54, actor, target, a, b, -1, 0, 0, entry, msg, 0);
    } else {
      Message msg(L"");
      GetDispatcher()->ResolveAndForward(0x55, actor, actor, a, b, -1, 0, 0, entry, msg, 0);
    }
  } else if (flagged) {
    if (!alt && !self->ready) {
      Message msg(L"");
      GetDispatcher()->ResolveAndForward(0x56, actor, target, a, b, -1, 0, 0, entry, msg, 0);
    } else {
      Message msg(L"");
      GetDispatcher()->ResolveAndForward(0x57, actor, target, a, b, -1, 0, 0, entry, msg, 0);
    }
  } else {
    Message msg(L"");
    GetDispatcher()->ResolveAndForward(0x58, actor, target, a, b, -1, 0, 0, entry, msg, 0);
  }
}
}
// DOES: [Player] Asks the player for its current target, works out how the player relates to the watched one, stores a status number for the actor, and sends one of five messages (0x54 to 0x58) for the actor and the target (exact purpose unknown).

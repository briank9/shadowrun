// STATUS: MATCH
// DOES: [Effects] Removes all decals of one kind and lets go of their picture.
// NAME: Adept::DecalSet::Reset
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);

struct ScopedLock {
  _CRITICAL_SECTION* cs;
  ScopedLock(_CRITICAL_SECTION* c) { cs = c; EnterCriticalSection(c); }
  ~ScopedLock() { LeaveCriticalSection(cs); }
};

struct TestNode { char pad_0[0xc]; long refs; void Destroy(); };
struct HandleEntry { TestNode* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline TestNode* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  TestNode* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

extern int g_pair[2];
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
struct NodeRef {
  unsigned handle;
  NodeRef& operator=(TestNode* n) {
    if (n) InterlockedIncrement(&n->refs);
    TestNode* old = Resolve(&g_HandleTable[handle & 0xffff], handle);
    if (old && InterlockedDecrement(&old->refs) == 0)
      old->Destroy();
    if (n) handle = *(unsigned*)((char*)n + 4);
    else handle = 0;
    return *this;
  }
};

struct Node {
  char pad_0[0xd4];
  NodeRef ref;          // 0xd4
  char pad_d8[0xe8 - 0xd8];
  int fe8;              // 0xe8
  char pad_ec[4];
  int ff0;              // 0xf0
  int pad_f4;
  int ff8;              // 0xf8
  int ffc;              // 0xfc
  int f100;             // 0x100
  char pad_104[0x10c - 0x104];
  _CRITICAL_SECTION cs; // 0x10c
  void SetPair(int* p, TestNode* n) { ff8 = p[0]; ffc = p[1]; ref = n; }
  void Arrays_ResizeDual(int n);
  void ResetAndRelease();
};

// FUNCTION: 00510e20
void Node::ResetAndRelease() {
  ScopedLock lock(&cs);
  ff0 = 1;
  f100 = 0;
  SetPair(g_pair, 0);
  Arrays_ResizeDual(fe8);
}

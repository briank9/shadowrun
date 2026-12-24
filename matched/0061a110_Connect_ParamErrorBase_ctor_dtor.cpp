// STATUS: MATCH
// DOES: [Loading] Returns the physics shape with a given id and loads its file when it is not there yet.
// NAME: Havok_GetShape
// Res_Acquire: find id in the locked resource tree; if missing and create, load IoResource with an ErrorLog and register it
struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);

void __stdcall Mem_FreeOrRelease(void* p, void* heap);   // 0x466680
extern void* DAT_011e86d8;

struct StrBuf {
  char* s;
  ~StrBuf();                                              // 0x40114f
  static void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};
struct MsgArray {
  StrBuf* p;
  int cap;
  ~MsgArray() { if (p != 0) delete[] p; }
};
struct ErrorLog {
  MsgArray msgs;
  int count;
  char buf[0x6608];
  ErrorLog();                                             // 0x485b10
  virtual ~ErrorLog() {}
};

struct Key64 { unsigned lo, hi; };

void* __cdecl Game_New(unsigned int size);               // 0x447b60
void __cdecl Game_Delete(void* p);
struct IoResource {
  int pad[0xe];
  IoResource(Key64* id, int a, int b);                    // 0x489c90
  static void* operator new(unsigned int n) { return Game_New(n); }
  static void operator delete(void* p) { Game_Delete(p); }
};

struct ResObj {
  int pad0;
  short f4;
  short f6;
  void SetId(Key64* id);                                  // 0x62df10
};
__declspec(noalias) void __cdecl Res_Touch(ResObj* o);                        // 0x62dfb0
ResObj* __cdecl Res_Get(ResObj* o);                       // 0x62df30

struct Entry { ResObj* first; int pad4; IoResource* res; int refs; };
Entry* __cdecl Res_Register(IoResource* r, ErrorLog* log);  // 0x62e360

struct Node { char pad[0x18]; Entry* value; };
struct NodeIt {
  Node* n;
  bool operator!=(const NodeIt& o) const { return n != o.n; }
};
struct ResTree {
  int pad0;
  Node* head;
  int size;
  _CRITICAL_SECTION cs;
  Entry*& Lookup(Key64* id) throw();
  void Unlock() { LeaveCriticalSection(&cs); }
  NodeIt End() { NodeIt i; i.n = head; return i; }                              // 0x619d70
};
extern ResTree* g_resTree;                                // 0x1279fb0

struct ScopedLock {
  _CRITICAL_SECTION* cs;
  ScopedLock(_CRITICAL_SECTION* c) { cs = c; EnterCriticalSection(c); }
  ~ScopedLock() { LeaveCriticalSection(cs); }
};

struct TreeLock {
  ResTree* t;
  TreeLock(ResTree* x) : t(x) { EnterCriticalSection(&x->cs); }
  TreeLock() {}
  ~TreeLock() {
    _CRITICAL_SECTION* cs = &t->cs;
    LeaveCriticalSection(cs);
  }
};

struct LockedIter : TreeLock {
  Node* node;
  __declspec(noalias) LockedIter(ResTree* t, Key64* id);                      // 0x619280
  NodeIt It() { NodeIt i; i.n = node; return i; }
};

// FUNCTION: 0061a110
ResObj* __cdecl Res_Acquire(Key64* id, bool create, bool addref) {
  {
    LockedIter it(g_resTree, id);
    if (it.It() != it.t->End()) {
      Entry* e = it.node->value;
      Res_Touch(e->first);
      if (addref) e->refs++;
      return e->first;
    }
  }
  if (!create) return 0;
  IoResource* r = new IoResource(id, 1, 1);
  ErrorLog log;
  Entry* e = Res_Register(r, &log);
  {
    TreeLock l(g_resTree);
    l.t->Lookup(id) = e;
  }
  ResObj* o = Res_Get(e->first);
  o->SetId(id);
  e->res = r;
  if (e->first->f4 != 0) e->first->f6++;
  e->refs++;
  return e->first;
}

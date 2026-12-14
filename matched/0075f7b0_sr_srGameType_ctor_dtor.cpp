// STATUS: 99.7% one diff: original compares the InterlockedDecrement result of the +0x37c node handle with cmp eax,ebp (ours test eax,eax)
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();   // 0x00466680
extern void* g_heap;                                               // 0x011e86d8

struct Rel { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
             virtual void v4(); virtual void v5(); virtual void v6(); virtual void Release(); };

struct HandleEntry { Rel* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Rel* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Rel* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Node {
  int pad[3];
  long rc;          // +0xc
  void Destroy();   // 0x0046d8c0
};
struct NodeEntry { Node* obj; unsigned tag; };
extern NodeEntry g_NodeTable[];

__forceinline Node* ResolveN(NodeEntry* p, unsigned h) {
  volatile NodeEntry* q = p;
  Node* o = q->obj; unsigned t = q->tag;
  volatile NodeEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct NodeHandle {
  unsigned h;
  ~NodeHandle() {
    Node* n = ResolveN(&g_NodeTable[h & 0xffff], h);
    if (n) { if (InterlockedDecrement(&n->rc) == 0) n->Destroy(); }
  }
};

inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
struct WS {
  char* str;
  long* Rc() const { return (long*)(str - 4); }
  ~WS() {
    if (str != 0) { if (InterlockedDecrement(Rc()) == 0) Free(str - 4); }
  }
};

struct StrBuf {
  void* p;
  ~StrBuf();        // 0x0040114f
};

struct PVec {
  int alval;
  Rel** first;
  Rel** last;
  Rel** end;
  ~PVec() {
    if (first) Mem_FreeOrRelease(first, g_heap);
    first = 0; last = 0; end = 0;
  }
};

struct Blk {
  void DestroyVec();   // 0x0059c6b0
  int pad[4];
  int cs[6];           // +0x10
};

template<class T> inline void SafeDelete(T*& p) {
  T* q = p;
  if (q) {
    DeleteCriticalSection(q->cs);
    q->DestroyVec();
    Mem_FreeOrRelease(q, g_heap);
  }
  *(T* volatile*)&p = 0;
}
extern void* g_srGameType;    // 0x0127905c

namespace gaia {
struct gaiaGameType {
  virtual ~gaiaGameType();    // 0x00590d80
  char pad_4[0x1e8 - 4];
};
}

namespace sr {
struct srGameType : gaia::gaiaGameType {
  PVec v1e8;                  // +0x1e8
  char pad_1f8[0x20c - 0x1f8];
  Blk* blk;                   // +0x20c
  unsigned h210;              // +0x210
  char pad_214[0x258 - 0x214];
  PVec v258;                  // +0x258
  char pad_268[0x2f0 - 0x268];
  StrBuf a2f0[2];
  StrBuf a2f8[2];
  StrBuf a300[2];
  StrBuf a308[2];
  StrBuf a310[2];
  StrBuf a318[2];
  WS s320;
  WS s324;
  char pad_328[0x378 - 0x328];
  Rel* r378;                  // +0x378
  NodeHandle h37c;            // +0x37c
  virtual ~srGameType();
};

// FUNCTION: 0075f7b0 ??1srGameType@sr@@UAE@XZ
srGameType::~srGameType() {
  g_srGameType = 0;
  SafeDelete(blk);
  Rel* o = Resolve(&g_HandleTable[h210 & 0xffff], h210);
  if (o) o->Release();
  Rel** e = v258.last;
  for (Rel** p = v258.first; p != e; ++p) (*p)->Release();
  e = v1e8.last;
  for (Rel** p = v1e8.first; p != e; ++p) (*p)->Release();
  if (r378) r378->Release();
}
}

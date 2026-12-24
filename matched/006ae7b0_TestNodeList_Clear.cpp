// STATUS: MATCH
// DOES: [Particles] Empties the list of waiting particle groups.
// NAME: PixelStorm_ClearComponentList
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION* cs);

struct TestNode { int pad[3]; long rc; void Destroy(); };
struct HandleEntry { TestNode* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline TestNode* ResolvePre(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  TestNode* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

__forceinline TestNode* ResolveMid(HandleEntry* p, unsigned h) {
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

struct NodeRef {
  unsigned h;
  NodeRef();
  ~NodeRef();
  void Handle_AssignNodeRefChecked(const NodeRef* p);
  NodeRef& operator=(const NodeRef& o) { Handle_AssignNodeRefChecked(&o); return *this; }
  __forceinline TestNode* Get() const { return ResolvePre(&g_HandleTable[h & 0xffff], h); }
  __forceinline void Reset() {
    TestNode* o = ResolveMid(&g_HandleTable[h & 0xffff], h);
    if (o && InterlockedDecrement(&o->rc) == 0) o->Destroy();
    h = 0;
  }
};

template<class T> struct Array {
  T* data;
  int capacity;
  __forceinline void ResizeKeep(int n, int keep) {
    if (n == capacity) return;
    if (n > 0) {
      T* nd = new (g_allocDesc) T[n];
      if (data) {
        int c = keep < capacity ? keep : capacity;
        while (c) { --c; nd[c] = data[c]; }
        delete[] data;
      }
      data = nd;
    } else {
      delete[] data;
      data = 0;
    }
    capacity = n;
  }
};

template<class T> struct Vec {
  int count;
  int reserved;
  Array<T> arr;
  __forceinline void SetCount(int n) {
    if (reserved < n) reserved = n;
    if (arr.capacity < n) arr.ResizeKeep(reserved, count);
    count = n;
  }
};

extern CRITICAL_SECTION g_testNodeCS;   // 0x01941a38
extern Vec<NodeRef>* g_testNodes;       // 0x01941a34

// FUNCTION: 006ae7b0
void TestNodeList_Clear()
{
  EnterCriticalSection(&g_testNodeCS);
  int n = g_testNodes->count;
  if (n > 0) {
    for (int i = 0; i < n; i++) {
      if (g_testNodes->arr.data[i].Get())
        g_testNodes->arr.data[i].Reset();
    }
    g_testNodes->SetCount(0);
  }
  LeaveCriticalSection(&g_testNodeCS);
}

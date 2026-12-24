// STATUS: MATCH
// DOES: [Camera] Creates an empty 24-byte entry of a camera path.
// NAME: CameraPathEntry_Construct
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);

struct TestNode {
  char pad_0[0xc];
  long refs;
  void Destroy();   // 0x46d8c0
};

struct HandleEntry {
  TestNode* obj;
  unsigned tag;
};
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

struct HRef {
  unsigned handle;  // +0
  bool flag;        // +4
  int extra;        // +8
  HRef() : handle(0) {}
  ~HRef();
  __forceinline void Reset() {
    TestNode* old = Resolve(&g_HandleTable[handle & 0xffff], handle);
    if (old && InterlockedDecrement(&old->refs) == 0)
      old->Destroy();
    handle = 0;
    extra = 0;
  }
};

struct HRefPair {
  HRef a;   // +0x0
  HRef b;   // +0xc
  HRefPair();
};

// FUNCTION: 008b31d0
HRefPair::HRefPair()
{
  a.flag = false;
  b.flag = false;
  a.Reset();
  b.Reset();
}

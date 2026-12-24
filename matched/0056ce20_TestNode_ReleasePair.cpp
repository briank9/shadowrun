// STATUS: MATCH
// DOES: [Rendering] Stops a running change of brightness and colours at once.
// NAME: TonemapEventPlayer::Reset
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);

struct TestNode {
  int pad_0;
  unsigned handle;
  int pad_8;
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

struct Ref {
  unsigned handle;
  __forceinline void Release() {
    TestNode* old = Resolve(&g_HandleTable[handle & 0xffff], handle);
    if (old && InterlockedDecrement(&old->refs) == 0)
      old->Destroy();
    handle = 0;
  }
};

struct Pair {
  int pad_0[2];
  Ref a;
  Ref b;
  float f10, f14, f18, f1c;
  void ReleasePair();
};

// FUNCTION: 0056ce20
void Pair::ReleasePair() {
  a.Release();
  b.Release();
  f10 = 0.0f;
  f14 = 0.0f;
  f18 = 0.0f;
  f1c = 0.0f;
}

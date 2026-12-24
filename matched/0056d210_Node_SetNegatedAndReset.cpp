// STATUS: MATCH
// DOES: [Rendering] Fades a change of brightness and colours out within a given time, or ends it at once.
// NAME: TonemapEventPlayer::FadeOut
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

extern const float kEpsilon;

struct Ref {
  unsigned handle;
  __forceinline void Release() {
    TestNode* old = Resolve(&g_HandleTable[handle & 0xffff], handle);
    if (old && InterlockedDecrement(&old->refs) == 0)
      old->Destroy();
    handle = 0;
  }
};

struct Node {
  int pad_0[3];
  Ref ref;
  int pad_10[2];
  float f18;
  float f1c;
  void SetNegatedAndReset(float v);
};

// FUNCTION: 0056d210
void Node::SetNegatedAndReset(float v) {
  if (v < kEpsilon) {
    f1c = 0.0f;
    f18 = 0.0f;
    ref.Release();
    return;
  }
  f1c = -v;
}

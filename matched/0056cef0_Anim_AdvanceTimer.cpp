// STATUS: MATCH
// DOES: [Rendering] Moves a change of brightness and colours forward in time, with fading in and out.
// NAME: TonemapEventPlayer::Update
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

struct NodeRef {
  unsigned handle;
  __forceinline void Release() {
    TestNode* old = Resolve(&g_HandleTable[handle & 0xffff], handle);
    if (old && InterlockedDecrement(&old->refs) == 0)
      old->Destroy();
    handle = 0;
  }
};

extern const float g_eps;   // 0xf1b174

struct AnimTimer {
  char pad_0[0xc];
  NodeRef node;
  float duration;
  float time;
  float frac;
  float rate;
  void Advance(float dt);
};

// FUNCTION: 0056cef0
void AnimTimer::Advance(float dt) {
  time = dt + time;
  if (time > duration) {
    time = 0.0f;
    duration = 0.0f;
  }
  if (rate > g_eps || rate < -g_eps)
    frac = dt / rate + frac;
  if (frac >= 1.0f) {
    frac = 1.0f;
    rate = 0.0f;
    return;
  }
  if (frac <= 0.0f) {
    frac = 0.0f;
    rate = 0.0f;
    node.Release();
  }
}

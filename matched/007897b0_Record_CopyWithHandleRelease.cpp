// STATUS: MATCH
// DOES: [HUD] Fills a drawing order for a coloured shape without a texture.
// NAME: HUDDraw_SetShape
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

struct Hnd {
  unsigned h;
  __forceinline void Release() {
    TestNode* old = Resolve(&g_HandleTable[h & 0xffff], h);
    if (old && InterlockedDecrement(&old->refs) == 0)
      old->Destroy();
    h = 0;
  }
};

struct A32 { __int64 v[4]; };
struct B64 { int v[16]; };
struct Src { char pad[0x468]; int val; };

struct Record {
  A32 a;              // 0x00
  B64 b;              // 0x20
  int pad_60[8];
  Hnd handle;         // 0x80
  int pad_84[2];
  int state;          // 0x8c
  int pad_90;
  int val;            // 0x94
  void Set(const A32& a, const B64& b, Src* s);
};

// FUNCTION: 007897b0
void Record::Set(const A32& na, const B64& nb, Src* s) {
  state = 2;
  a = na;
  b = nb;
  handle.Release();
  val = s ? s->val : 0;
}

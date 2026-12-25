// STATUS: MATCH
// FILLER: const float& rr = r fixes the stack slots of r and f (swapped without it)
// DOES: [Rendering] Passes an object, two objects looked up by handle, and a blend ratio (current / length, or 1 when the length is too small) on to the target.
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
extern const float g_minLen;
extern const float g_one;

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  *(volatile unsigned*)&e.tag = t;
  unsigned __int64 a = *(volatile unsigned*)&e.tag;
  unsigned __int64 b = hh;
  if (a == b) return *(Obj* volatile*)&e.obj;
  return 0;
}

struct Ref {
  unsigned handle;
  __forceinline Obj* Get() { return Resolve(&g_HandleTable[handle & 0xffff], handle); }
};

struct Target {
  void CopySubobjects(void* src, Obj* a, Obj* b, float ratio, float f);
};

struct Wrap {
  void* obj;
  int pad_4;
  Ref h1;
  Ref h2;
  float len;
  float cur;
  float f18;
  void CopySubobjects(Target* t);
};

// FUNCTION: 0056d5c0
void Wrap::CopySubobjects(Target* t) {
  float r;
  const float& rr = r;  // FILLER: stack slots of r and f
  if (len < g_minLen) r = g_one; else r = cur / len;
  float f = f18;
  Obj* a = h1.Get();
  Obj* b = h2.Get();
  t->CopySubobjects(obj, a, b, r, f);
}

// STATUS: MATCH
// DOES: [Map] Passes a line, such as the trace of a shot, on to the sector map.
// NAME: sr::srWorld::AddSegment
struct Obj {
  void report(int a, int b, int c, int d, int e, int f, int g, float x);
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Self {
  char pad_0[0x9c];
  unsigned h;   // +0x9c
  void Connect_ForwardIfValidObj(int a, int b, int c, int d, int e, int f, int g, float x);
};

// FUNCTION: 008f9b70
void Self::Connect_ForwardIfValidObj(int a, int b, int c, int d, int e, int f, int g, float x)
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o) o->report(a, b, c, d, e, f, g, x);
}

// STATUS: 78.4% handle-resolve hand attempt, see hr log
struct Obj;
void __stdcall Ext(Obj* o, int a, int b, int c, int d, int e, int f, int g, float x);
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
  char pad_0[0x20c];
  unsigned h;   // +0x20c
  void Connect_ReportParamErrorIfValid(int a, int b, int c, int d, int e, int f, int g, float x);
};

// FUNCTION: 007bedc0
void Self::Connect_ReportParamErrorIfValid(int a, int b, int c, int d, int e, int f, int g, float x)
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o) Ext(o, a, b, c, d, e, f, g, x);
}

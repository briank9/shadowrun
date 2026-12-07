// STATUS: 90.7% handle-resolve hand attempt, see hr log
extern const double g_c1;
extern const double g_k;
struct Obj {
  char pad_0[0x30];
  double t;
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Self {
  char pad_0[0x14];
  unsigned h;   // +0x14
  char pad_18[0x478 - 0x18];
  double d478;
  void Obj_SetTimeOffsetFromRatio(float f);
};

// FUNCTION: 005cfae0
void Self::Obj_SetTimeOffsetFromRatio(float f)
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  double t = o->t;
  d478 = t - (g_c1 - f) * g_k;
}

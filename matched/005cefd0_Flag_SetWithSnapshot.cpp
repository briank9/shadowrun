// STATUS: 87.7% handle-resolve hand attempt, see hr log
struct Obj { char pad_0[0x30]; double t; };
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

struct Hnd { unsigned h; __forceinline Obj* Get() const { return Resolve(&g_HandleTable[h & 0xffff], h); } };
struct Self {
  char pad_0[0x14];
  Hnd hnd;
  char pad_18[0x495 - 0x18];
  bool b495;
  char pad_496[2];
  double d498;
  double d4a0;
  void Flag_SetWithSnapshot(bool b);
};
// FUNCTION: 005cefd0
void Self::Flag_SetWithSnapshot(bool b)
{
  if (!b) d498 = 0.0;
  Obj* o = hnd.Get();
  if (o && b && !b495) {
    d4a0 = o->t;
    b495 = b;
  }
}

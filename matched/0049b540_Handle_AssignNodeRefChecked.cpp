// STATUS: MATCH
// DOES: [Core] Makes a reference point to the same object as another one.
// NAME: HandleRef_AssignFrom_0049b540
struct Obj;
struct Handle { unsigned h; };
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
  unsigned h;   // +0x0
  void Assign(Obj* o);
  void Handle_AssignNodeRefChecked(const Handle* p);
};

// FUNCTION: 0049b540
void Self::Handle_AssignNodeRefChecked(const Handle* p)
{
  Assign(Resolve(&g_HandleTable[p->h & 0xffff], p->h));
}

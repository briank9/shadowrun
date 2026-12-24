// STATUS: MATCH
// DOES: [Camera] Probably: blends the view of the game camera to the one behind a handle, if that still exists.
// NAME: sr::Action_Cinema::BlendCameraToHandle
struct Obj;
struct Handle { int a, b; unsigned h; };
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
  void Notify(Obj* o);
  void Handle_NotifyByValidity(const Handle* p);
};

// FUNCTION: 0082ed90
void Self::Handle_NotifyByValidity(const Handle* p)
{
  Notify(Resolve(&g_HandleTable[p->h & 0xffff], p->h));
}

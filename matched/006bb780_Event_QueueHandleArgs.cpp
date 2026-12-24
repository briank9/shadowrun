// STATUS: MATCH
// DOES: [Effects] Pushes the camera to the side, from where it springs back.
// NAME: PixelStorm::Feedback::PushCamera
struct V3 { float x, y, z; void Set(float a, float b, float c) { x = a; y = b; z = c; } };
struct Ev { char pad_0[0x60]; bool active; char pad_61[0xf]; V3 v; };
struct Q { Ev* Alloc(); };
struct Obj {
  char pad_0[0xc];
  Q q;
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
  char pad_0[0xd8];
  unsigned h;   // +0xd8
  void Event_QueueHandleArgs(float x, float y, float z);
};

// FUNCTION: 006bb780
void Self::Event_QueueHandleArgs(float x, float y, float z)
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o) {
    Ev* e = o->q.Alloc();
    e->active = true;
    e->v.Set(x, y, z);
  }
}

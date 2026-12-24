// STATUS: MATCH
// DOES: [Camera] Forgets which other player is being watched.
// NAME: sr::CameraManager::StopWatching
struct Obj { void Ext(int a); };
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

struct Hnd { unsigned h; __forceinline Obj* Get() const { return Resolve(&g_HandleTable[h & 0xffff], h); } };
struct Self {
  int pad_0[3];
  Hnd hnd;   // +0xc
  int f10;
  int pad_14[(0x60 - 0x14) / 4];
  int f60;
  unsigned f64;
  void Obj_ResetCounters();
};
// FUNCTION: 008f2330
void Self::Obj_ResetCounters()
{
  f64 = 0x80000000;
  f60 = 0;
  f10 = 0;
  hnd.Get()->Ext(0);
}

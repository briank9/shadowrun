// STATUS: MATCH
// DOES: [Map] Lets go of the model that belongs to the whole map, probably the sky.
// NAME: sr::srSectorMap::ReleaseSkyModel
struct Obj { char pad_0[0xc]; long rc; void Destroy_0046d8c0(); };
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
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
  char pad_0[0x210];
  unsigned h;   // +0x210
  void Handle_ReleaseAndClear_007bf2b0();
};

// FUNCTION: 007bf2b0
void Self::Handle_ReleaseAndClear_007bf2b0()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o && InterlockedDecrement(&o->rc) == 0) o->Destroy_0046d8c0();
  h = 0;
}

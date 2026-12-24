// STATUS: MATCH
// DOES: [Effects] Gives the sparks on the body their full strength.
// NAME: sr::Biped::StartSparks
struct Obj {
  char pad_0[0x7c0];
  float f;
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
  char pad_0[0x1c];
  unsigned h;   // +0x1c
  void Handle_CopyFieldIfValid();
};

// FUNCTION: 007d30f0
void Self::Handle_CopyFieldIfValid()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  (*(float*)((char*)this + 0x91c)) = o->f;
}

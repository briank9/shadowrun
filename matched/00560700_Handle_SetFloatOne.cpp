// STATUS: MATCH
// DOES: [Rendering] Returns the nearest and most detailed shader for the present quality level.
// NAME: Elemental::Mode::GetFirstShader
struct Obj {
  char pad_0[0x1c];
  float f;
};
extern int g_110128c;
struct Ent { unsigned* ph; int x; };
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
  char pad_0[0x4];
  unsigned h;   // +0x4
  void Handle_SetFloatOne();
};

// FUNCTION: 00560700
void Self::Handle_SetFloatOne()
{
  unsigned* ph = ((Ent*)((char*)this + 0xc))[g_110128c].ph;
  Resolve(&g_HandleTable[*ph & 0xffff], *ph)->f = 1.0f;
}

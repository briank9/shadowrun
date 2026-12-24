// STATUS: MATCH
// DOES: [Weapons] Returns the thing to throw in a given group and place of a character.
// NAME: sr::Biped::GetThrowable
struct Obj;
struct Row { unsigned* h; int n; };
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
  char pad_0[0x86c];
  unsigned h;   // +0x86c
  Obj* HandleTable_ResolveIndexed2(int i, unsigned char j);
};

// FUNCTION: 00941a60
Obj* Self::HandleTable_ResolveIndexed2(int i, unsigned char j)
{
  unsigned* ph = &(*(Row**)((char*)this + 0x86c))[i].h[j];
  return Resolve(&g_HandleTable[*ph & 0xffff], *ph);
}

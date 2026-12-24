// STATUS: MATCH
// DOES: [Magic] Returns the display name of a magic.
// NAME: sr::Magic::GetDisplayName
struct Sub { void Ext(); };
struct Obj {
  char pad_0[0x50];
  Sub s;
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
  char pad_0[0x1c];
  unsigned h;   // +0x1c
  void FUN_0087cd20();
};

// FUNCTION: 0087cd20
void Self::FUN_0087cd20()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  o->s.Ext();
}

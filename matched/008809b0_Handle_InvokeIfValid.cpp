// STATUS: MATCH
// DOES: [Tech] Returns the display name of a tech.
// NAME: sr::Tech::GetDisplayName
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
  void Handle_InvokeIfValid();
};

// FUNCTION: 008809b0
void Self::Handle_InvokeIfValid()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  o->s.Ext();
}

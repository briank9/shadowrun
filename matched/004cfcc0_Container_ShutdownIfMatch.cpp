// STATUS: MATCH
// DOES: [Effects] Shuts down the decal manager of the map.
// NAME: Adept::SectorMap::ShutDownDecals
struct Obj {
  void Ext();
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
  char pad_0[0x184];
  unsigned h;   // +0x184
  void Container_ShutdownIfMatch();
};

// FUNCTION: 004cfcc0
void Self::Container_ShutdownIfMatch()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o) o->Ext();
}

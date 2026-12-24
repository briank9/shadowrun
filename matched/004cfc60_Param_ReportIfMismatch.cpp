// STATUS: MATCH
// DOES: [Effects] Passes the request for a decal on to the decal manager of the map.
// NAME: Adept::SectorMap::AddDecal
struct Obj {
  void Ext(int a0, int a1, int a2);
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
  void Param_ReportIfMismatch(int a0, int a1, int a2);
};

// FUNCTION: 004cfc60
void Self::Param_ReportIfMismatch(int a0, int a1, int a2)
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o) o->Ext(a0, a1, a2);
}

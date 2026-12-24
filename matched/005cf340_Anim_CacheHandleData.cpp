// STATUS: MATCH
// DOES: [AI] Probably: notes the present time as the last update of a threat.
// NAME: gaia::Threat::MarkUpdated
struct Obj {
  char pad_0[0x30];
  double t;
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
  char pad_0[0x14];
  unsigned h;   // +0x14
  void Anim_CacheHandleData();
};

// FUNCTION: 005cf340
void Self::Anim_CacheHandleData()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  (*(double*)((char*)this + 0x488)) = o->t;
  (*(bool*)((char*)this + 0x4ce)) = false;
}

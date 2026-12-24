// STATUS: MATCH
// DOES: [Rendering] Gives all textures of a material to the shader.
// NAME: Elemental::ShaderBall::BindTextures
struct Obj;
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

struct TableOwner { void SetEntryIfValidB(Obj* e, int idx); };   // 0x55cbf0
void Table_SetEntryIfValid(Obj* p, int idx);                     // 0x546280

struct RegEntry { int idx; unsigned h; int pad[4]; };

struct Registry {
  char pad_0[0x40];
  RegEntry* entries;   // +0x40
  int count;           // +0x44
  bool ForEachEntry(TableOwner* owner);
};

// FUNCTION: 0055e6b0
bool Registry::ForEachEntry(TableOwner* owner) {
  for (int i = 0; i < count; i++) {
    RegEntry* e = &entries[i];
    Obj* o = Resolve(&g_HandleTable[e->h & 0xffff], e->h);
    if (owner)
      owner->SetEntryIfValidB(o, e->idx);
    else
      Table_SetEntryIfValid(o, e->idx);
  }
  return true;
}

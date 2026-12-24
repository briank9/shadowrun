// STATUS: MATCH
// DOES: [Game modes] Returns a data field of a map from the map list, by the number of the map.
// NAME: Adept::GameType::GetMapField24
struct S { int d; };
struct Obj {
  char pad_0[0x24];
  S s;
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

namespace Adept {
struct GameType {
  char pad_0[0x24];
  unsigned h;   // +0x24
  S* vf42(int i);
};

// FUNCTION: 004e7140
S* GameType::vf42(int i)
{
  unsigned* ph = &(*(unsigned**)((char*)this + 0x24))[i];
  return &Resolve(&g_HandleTable[*ph & 0xffff], *ph)->s;
}
}

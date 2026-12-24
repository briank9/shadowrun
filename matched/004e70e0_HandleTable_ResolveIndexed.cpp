// STATUS: MATCH
// DOES: [Game modes] Returns a team by its number in the list.
// NAME: Adept::GameType::GetTeam
struct Obj;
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
  char pad_0[0x44];
  unsigned h;   // +0x44
  Obj* HandleTable_ResolveIndexed(int i);
};

// FUNCTION: 004e70e0
Obj* Self::HandleTable_ResolveIndexed(int i)
{
  unsigned* ph = &(*(unsigned**)((char*)this + 0x44))[i];
  return Resolve(&g_HandleTable[*ph & 0xffff], *ph);
}

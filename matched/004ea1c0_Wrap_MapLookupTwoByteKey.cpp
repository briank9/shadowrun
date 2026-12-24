// STATUS: MATCH
// DOES: [Teams] Returns how an object stands to a team: neutral, enemy or friend.
// NAME: TeamRelations_GetForObject
struct Slot { int v; };
struct Obj { char pad_0[0x80]; Slot slot; };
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

struct Handle { unsigned h; };
struct Self { void Reset(Slot* s); void Wrap_MapLookupTwoByteKey(Handle* p); };

// FUNCTION: 004ea1c0
void Self::Wrap_MapLookupTwoByteKey(Handle* p)
{
  Reset(&Resolve(&g_HandleTable[p->h & 0xffff], p->h)->slot);
}

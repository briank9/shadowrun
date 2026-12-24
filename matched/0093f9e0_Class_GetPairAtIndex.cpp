// STATUS: MATCH
// DOES: [Combat] Returns another of the effects of a strike with the weapon from the settings of the character type, by the number of the strike.
// NAME: Weapon_GetStrikeEffect85C
struct Pair8 { int a; int b; };
struct Tbl { char pad_0[0x85c]; Pair8* data; int count; };
struct HandleEntry { Tbl* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
extern Pair8 g_DefaultPair;

__forceinline Tbl* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Tbl* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Owner {
  char pad_0[0x1c];
  unsigned h;
  Pair8 GetPair(int i);
};

// FUNCTION: 0093f9e0
Pair8 Owner::GetPair(int i)
{
  Tbl* t = Resolve(&g_HandleTable[h & 0xffff], h);
  int n = t->count;
  int idx = i;
  if (n == 0) return g_DefaultPair;
  if (idx >= n) idx = n - 1;
  return t->data[idx];
}

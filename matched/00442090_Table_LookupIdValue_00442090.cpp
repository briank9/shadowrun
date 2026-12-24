// STATUS: MATCH
// DOES: [Core] Returns the first object of four handles that still exists.
// NAME: Handle_ResolveFirstOfFour
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(volatile HandleEntry* p, const volatile unsigned& h) {
  Obj* obj = p->obj;
  unsigned tag = p->tag;
  volatile HandleEntry entry;
  entry.obj = obj;
  unsigned key = h;
  entry.tag = tag;
  unsigned __int64 actual = entry.tag;
  unsigned __int64 expected = key;
  if (actual == expected)
    return entry.obj;
  return 0;
}

struct Table {
  unsigned handles[4];
  Obj* Table_LookupIdValue_00442090();
};

// FUNCTION: 00442090
Obj* Table::Table_LookupIdValue_00442090() {
  for (int i = 0; i < 4; ++i) {
    Obj* obj = Resolve(&g_HandleTable[handles[i] & 0xffff], handles[i]);
    if (obj) return obj;
  }
  return 0;
}

// STATUS: MATCH Resolve returns ((HandleEntry&)e).obj, the 00967180 fix (handle sweep)
// DOES: [Game modes] Finds the team that a given alignment number belongs to.
// NAME: Adept::GameType::FindTeamByAlignment
struct Sub {
  int kind;   // +0x2c
  bool IsTypeTwo(unsigned* level);
  bool Match(unsigned* lv) const {
    if (kind == 0 && *lv >= 10 && *lv < 99) return true;
    if (kind == 1 && *lv >= 100 && *lv < 199) return true;
    return false;
  }
};
struct Obj {
  char pad_0[0x2c];
  Sub sub;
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
  if (a == b) return ((HandleEntry&)e).obj;
  return 0;
}

struct Table {
  char pad_0[0x44];
  unsigned* h;   // +0x44
  int n;         // +0x48
  Obj* FindLevelEntry(unsigned* level);
};

// FUNCTION: 004e7010
Obj* Table::FindLevelEntry(unsigned* level)
{
  int c = n;
  for (int i = 0; i < c; i++) {
    unsigned* ph = &h[i];
    Obj* o = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
    if (o && o->sub.IsTypeTwo(level)) return o;
    if (o->sub.Match(level)) return o;
  }
  return 0;
}

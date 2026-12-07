extern char NameBase_vftable;
extern char UserIndex_vftable;

struct Name { char c[0x40]; };
struct NameBase {
  void* vptr;
  Name name;
  NameBase() { vptr = &NameBase_vftable; }
  NameBase(const NameBase& o) { vptr = &NameBase_vftable; name = o.name; }
};
struct IdxBase { unsigned idx; };
struct Entry : NameBase, IdxBase {};

struct UserIndex : NameBase {
  unsigned idx;
  UserIndex() { idx = 0x80000000; name.c[0] = 0; vptr = &UserIndex_vftable; }
  UserIndex(unsigned i, const NameBase& n) {
    name = n.name;
    idx = i;
    vptr = &UserIndex_vftable;
  }
};

struct Moniker {
  char pad_0[0xc8];
  unsigned count;
  char pad_cc[0x2ac - 0xcc];
  Entry cur;
  bool Check(Entry* e);
  UserIndex Next();
};

// FUNCTION: 0065b610
UserIndex Moniker::Next()
{
  if (count < 0x20) {
    Entry* e = &cur;
    for (;;) {
      if (cur.idx != 0x80000000 && !Check(e))
        return UserIndex(static_cast<IdxBase*>(e)->idx, *e);
      e->idx = (e->idx + 1) & 0x1f;
      e->name.c[0] = 0;
    }
  }
  return UserIndex();
}

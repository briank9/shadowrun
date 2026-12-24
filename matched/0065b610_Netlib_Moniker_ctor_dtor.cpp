// STATUS: MATCH
// DOES: [Network] Finds a free number for a new user of the session, 32 at most.
// NAME: Netlib::DyconetHiveState::NextUserIndex
// Returns the next free UserIndex slot of the moniker into *out (explicit out pointer: the possible aliasing
// keeps the base vptr store 0xf0afd4 that a by-value/RVO return drops).
extern char NameBase_vftable;
extern char UserIndex_vftable;

struct Name { char c[0x40]; };
struct NameBase {
  void* vptr;
  Name name;
  void CopyFrom(const NameBase& o) { vptr = &NameBase_vftable; name = o.name; }
};
struct IdxBase { unsigned idx; };
struct Entry : NameBase, IdxBase {};

struct UserIndex : NameBase {
  unsigned idx;
  void InitEmpty() { idx = 0x80000000; name.c[0] = 0; vptr = &UserIndex_vftable; }
  void Init(const IdxBase* i, const NameBase& n) {
    idx = i->idx;
    CopyFrom(n);
    vptr = &UserIndex_vftable;
  }
};

struct Moniker {
  char pad_0[0xc8];
  unsigned count;
  char pad_cc[0x2ac - 0xcc];
  Entry cur;
  bool Check(Entry* e);
  UserIndex* Next(UserIndex* out);
};

// FUNCTION: 0065b610
UserIndex* Moniker::Next(UserIndex* out)
{
  if (count < 0x20) {
    Entry* e = &cur;
    for (;;) {
      if (cur.idx != 0x80000000 && !Check(e)) {
        out->Init(e, *e);
        return out;
      }
      e->idx = (e->idx + 1) & 0x1f;
      e->name.c[0] = 0;
    }
  }
  out->InitEmpty();
  return out;
}

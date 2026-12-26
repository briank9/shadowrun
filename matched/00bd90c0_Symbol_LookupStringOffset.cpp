// STATUS: MATCH
// DOES: [Reflection] Constructor of an access to a member, found by its name in a class; empty when there is no such member.
// NAME: hkMemberAccessor_ctorName
struct StrTableEntry {
  char pad_0[0x12];
  unsigned short offset;
};

struct StrTable {
  __declspec(noinline) StrTableEntry* FindEntryByNameB(int name);
};

struct SymOff {
  int off;
  int entry;
  __declspec(noinline) SymOff* LookupStringOffset(int p1, StrTable* tab, int name);
};

// FUNCTION: 00bd90c0
__declspec(noinline) SymOff* SymOff::LookupStringOffset(int p1, StrTable* tab, int name)
{
  off = 0;
  StrTableEntry* e = tab->FindEntryByNameB(name);
  entry = (int)e;
  if (e != 0) {
    off = (unsigned)e->offset + p1;
  }
  return this;
}

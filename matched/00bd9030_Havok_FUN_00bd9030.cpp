// STATUS: MATCH
struct StrTableEntry2 {
  char pad_0[0x12];
  unsigned short offset;
};

struct StrTable2 {
  __declspec(noinline) StrTableEntry2* FindEntryByNameB(int name);
};

struct SymOff2 {
  int off;
  int entry;
  __declspec(noinline) void LookupStringOffset2(int p1, StrTable2* tab, int name);
};

// FUNCTION: 00bd9030
__declspec(noinline) void SymOff2::LookupStringOffset2(int p1, StrTable2* tab, int name)
{
  off = 0;
  StrTableEntry2* e = tab->FindEntryByNameB(name);
  entry = (int)e;
  if (e != 0) {
    off = (unsigned)e->offset + p1;
  }
}

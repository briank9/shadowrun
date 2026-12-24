// STATUS: MATCH
// DOES: [Menus] Collects the match types (at most two) that belong to one order number, with name and id.
// NAME: ShellData_CollectVariants
// Save_CollectNamedEntries: copy name/id/index of the active entries of a team into the save block.
extern "C" __declspec(dllimport) int __cdecl wcscpy_s(wchar_t* d, unsigned int n, const wchar_t* s);
struct Info { char pad_0[0x40]; bool b40; bool b41; bool b42; char pad_43[5]; int team; };
struct Id { int lo; int hi; };
struct Entry { char pad_0[0x10]; Id id; Info* info; const wchar_t* name; };
struct EntryVec { int alloc; Entry** first; Entry** last; Entry** end;
  int size() const { return first == 0 ? 0 : (int)(last - first); } };
struct SaveBlock {
  char pad_0[0x1fa48];
  wchar_t names[2][0x20c];          // +0x1fa48
  char pad_1[0x2c6f8 - 0x1fa48 - 2 * 0x418];
  Id ids[2];                        // +0x2c6f8
  char pad_2[0x2c888 - 0x2c708];
  int index[2];                     // +0x2c888
  char pad_3[0x2ca18 - 0x2c890];
  int count;                        // +0x2ca18
};

// FUNCTION: 007446d0
void __stdcall Save_CollectNamedEntries(EntryVec* v, int team, SaveBlock* out)
{
  out->count = 0;
  int n = v->size();
  for (int i = 0; i < n; i++) {
    Entry* e = v->first[i];
    Info* info = e->info;
    if (info->b41 && !info->b40 && team == info->team) {
      int k = 0;
      if (info->b42) k = 1;
      wcscpy_s(out->names[k], 0x104, e->name);
      Entry* e2 = v->first[i];
      out->ids[k].lo = e2->id.lo;
      out->ids[k].hi = e2->id.hi;
      out->index[k] = i;
      out->count++;
    }
  }
}

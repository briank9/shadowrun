// STATUS: 87.8% only edi/ecx swap: original keeps arg1 [ebp+8] in edi and reloads arg4 each pass; ours the reverse (tried types, refs, structs, local copies, inline helpers, flags)
struct Entry {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18();
  virtual bool Accepts(int a, float b, float c, int d);
};
struct EntryList;
struct Node;
struct EntryIter {
  EntryList* list;
  Node* cur;
  EntryIter(EntryList* l) : list(l), cur(0) {}
  void First();
  Entry* Get();
  void Next();
};
struct EntryList { int pad[4]; };

struct Cache {
  char pad_0[0x14];
  bool active;
  char pad_15[0x5c - 0x15];
  EntryList entries;
  bool AnyEntryAccepts(int a, float b, float c, int d);
};

// FUNCTION: 0078e610
bool Cache::AnyEntryAccepts(int a, float b, float c, int d)
{
  bool r = false;
  if (active) {
    EntryIter it(&entries);
    it.First();
    for (Entry* e = it.Get(); e; e = it.Get()) {
      it.Next();
      if (r || e->Accepts(a, b, c, d))
        r = true;
    }
  }
  return r;
}

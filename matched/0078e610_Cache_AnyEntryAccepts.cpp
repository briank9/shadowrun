// STATUS: MATCH
// DOES: [HUD] Offers a pressed button to all panels and tells whether one of them used it.
// NAME: sr::HUDWindow::OnButton
// FILLER: BB(a) is an if/else of two empty barriers in the loop (no code) that keeps a in edi.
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

extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
#define BB(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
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
       it.Next(); BB(a) // FILLER: see the header
      if (r || e->Accepts(a, b, c, d))
        r = true;
    }
  }
  return r;
}

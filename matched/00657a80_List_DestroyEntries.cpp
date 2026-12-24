// STATUS: MATCH
// DOES: [Network] Frees all results of a search for matches.
// NAME: Netlib::CGameSearchBase::Results_Clear
void __cdecl Wrap_FreeWithAllocator(int p);

struct DrainOwner {
  void DrainNodes();
};

struct ListEntry {
  int value;
  ListEntry* next;
};

struct EntryList {
  char pad_0[4];
  ListEntry* first;                                    // +4
  char pad_8[4];
  void ClearAndFreeNodes();
  void DestroyEntries();
};

// FUNCTION: 00657a80
void EntryList::DestroyEntries() {
  ListEntry* sentinel = (ListEntry*)((char*)this + 0xc);
  ListEntry* e = first;
  while (e != sentinel) {
    int v = e->value;
    e = e->next;
    if (v != 0) {
      ((DrainOwner*)((char*)v + 0x44))->DrainNodes();
      Wrap_FreeWithAllocator(v);
    }
  }
  ClearAndFreeNodes();
}

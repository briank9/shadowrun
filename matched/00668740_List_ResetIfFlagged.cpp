// STATUS: MATCH
// DOES: [Network] Waits for the running request, if there is one, then empties the list at offset 0x30 and clears the flag at offset 0.
struct ListWaiter {
  void Net_LogOverlappedWait();
};
struct ListEntries {
  void List_FreeAllEntries();
};
struct List {
  unsigned char flag0;
  char pad_1[3];
  unsigned char flag4;
  char pad_5[0x30 - 5];
  void List_ResetIfFlagged();
};

// FUNCTION: 00668740 ?List_ResetIfFlagged@List@@QAEXXZ
void List::List_ResetIfFlagged() {
  if (flag4 != 0) {
    ((ListWaiter*)&flag4)->Net_LogOverlappedWait();
  }
  ((ListEntries*)((char*)this + 0x30))->List_FreeAllEntries();
  flag0 = 0;
}

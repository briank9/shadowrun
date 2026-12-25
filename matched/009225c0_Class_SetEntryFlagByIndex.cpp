// STATUS: MATCH
// DOES: [Economy] Switches one entry of the first list of the buy menu on or off.
struct Entry {
  char pad_0[0x35];
  bool disabled;
  char pad_36[2];
};
struct EntryList {
  Entry* first;
  Entry* last;
  Entry* limit;
  int Count() const { return first == 0 ? 0 : int(last - first); }
};

struct Obj {
  char pad_0[0x1a0];
  EntryList entries;
  void SetEntryFlagByIndex(bool enabled, int index);
};

// FUNCTION: 009225c0
void Obj::SetEntryFlagByIndex(bool enabled, int index) {
  if (entries.Count() > index)
    entries.first[index].disabled = !enabled;
}

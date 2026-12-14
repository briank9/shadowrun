// STATUS: MATCH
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
  char pad_0[0x1b8];
  EntryList entries;
  void SetFlagAt0x35(bool enabled, int index);
};

// FUNCTION: 00922610
void Obj::SetFlagAt0x35(bool enabled, int index) {
  if (entries.Count() > index)
    entries.first[index].disabled = !enabled;
}

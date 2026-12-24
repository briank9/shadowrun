// STATUS: MATCH
// DOES: [Menus] Takes all finished screens off the list of screens open during a match and activates the one below.
// NAME: sr::XUIHudManager::RemoveFinishedScreens
extern "C" __declspec(dllimport) int __cdecl memmove_s(void *, unsigned, const void *, unsigned);

struct Entry {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual bool shouldRemove();
};
struct List {
  char pad[0x44];
  Entry **begin, **end;
  void InvokeLastItem();
  void RemoveMatchingEntries();
};

// FUNCTION: 00735150
void List::RemoveMatchingEntries() {
  bool removed = false;
  Entry **p = begin;
  if (p == end)
    return;
  Entry **next = p + 1;
  do {
    if ((*p)->shouldRemove()) {
      int count = end - next;
      if (count > 0) {
        unsigned bytes = count * sizeof(*p);
        memmove_s(p, bytes, next, bytes);
      }
      --end;
      removed = true;
    } else {
      ++p;
      ++next;
    }
  } while (p != end);
  if (removed)
    InvokeLastItem();
}

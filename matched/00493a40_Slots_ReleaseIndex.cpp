// STATUS: MATCH
// DOES: [Containers] Destroys the settings entry at the given place of a list and marks the list as changed.
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
struct Item {
  ~Item();
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
  int x;
};
struct Slots {
  char* flag;       // +0
  int pad_4[3];
  Item** items;     // +0x10
  void ReleaseIndex(int i);
};

// FUNCTION: 00493a40
void Slots::ReleaseIndex(int i) {
  Item* p = items[i];
  items[i] = 0;
  delete p;
  *flag = 1;
}

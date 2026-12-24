// STATUS: MATCH
// DOES: [Effects] Deletes all groups of tracer and beam lines.
// NAME: sr::SegmentManager::Clear
struct Object {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06();
  virtual void Destroy();
};
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap);

struct Container {
  char pad[0xdc];
  Object** items;
  int count;
  void Container_DestroyObjects();
};

// FUNCTION: 008871d0
void Container::Container_DestroyObjects() {
  for (int i = 0; i < count; ++i)
    items[i]->Destroy();
  if (count) {
    Mem_FreeOrRelease(items, g_heap);
    items = 0;
    count = 0;
  }
}

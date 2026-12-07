// STATUS: 0.0% first draft
struct Entry { char pad_0[0xb4]; int type; };
struct Cache { Entry* GetOrCreateEntry(unsigned* key); };
extern Cache g_cache;

struct Slot {
  char pad_0[0x100];
  unsigned idx;
  bool IsActiveType1();
};

// FUNCTION: 007c3200
bool Slot::IsActiveType1() {
  unsigned v = idx;
  if (v < 4) {
    Entry* e = g_cache.GetOrCreateEntry(&v);
    if (e && e->type == 1) return true;
  }
  return false;
}

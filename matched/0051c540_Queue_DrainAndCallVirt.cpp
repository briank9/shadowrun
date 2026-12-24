// STATUS: MATCH
// DOES: [Camera] Ends all running cut scenes.
// NAME: Adept::Mission::EndCinemas
struct Entry {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16();
};

struct Cache { int data; };
struct __declspec(align(8)) CacheIter {
  Cache* cache;
  Entry* current;
  CacheIter(Cache* c) : cache(c), current(0) { ReclaimStaleNodes(); }
  void ReclaimStaleNodes();
  Entry* FindNextEntry();
  void ReleaseNodes();
};

namespace Adept {
struct Mission {
  char pad[0x10];
  Cache cache;
  void Queue_DrainAndCallVirt();
};

// FUNCTION: 0051c540
void Mission::Queue_DrainAndCallVirt() {
  CacheIter it(&cache);
  while (Entry* entry = it.FindNextEntry()) {
    it.ReleaseNodes();
    entry->v16();
  }
}
}

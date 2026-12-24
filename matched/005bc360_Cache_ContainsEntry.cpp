// STATUS: MATCH
// DOES: [AI] Tells whether an object is one of the noted strangle crystals.
// NAME: gaia::WorldAI::IsKnownStrangle
struct Element;
struct Cache {};
struct CacheIter {
  Cache *cache;
  int pos;
  CacheIter(Cache *c) : cache(c), pos(0) {}
  void Reset();
  Element *Next();
  void Release();
};
struct Owner {
  char pad[0x1bc];
  Cache cache;
  bool ContainsEntry(Element *entry);
};

// FUNCTION: 005bc360
bool Owner::ContainsEntry(Element *entry) {
  __declspec(align(8)) CacheIter it(&cache);
  it.Reset();
  while (Element *p = it.Next()) {
    it.Release();
    if (p == entry)
      return true;
  }
  return false;
}

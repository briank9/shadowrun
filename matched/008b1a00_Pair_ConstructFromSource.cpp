// STATUS: MATCH
// DOES: [Camera] Looks up a camera shot by name and returns the place found together with the end of the list.
// NAME: CameraShotLookup_Find
// Pair_ConstructFromLookup: Map member returning a (map, find(key), end) lookup holder by value (inline ctor).
struct Node;
struct iterator {
  Node* _Ptr;
  iterator() : _Ptr(0) {}
  iterator(Node* p) : _Ptr(p) {}
};
struct Map {
  int comp;                                            // +0x00
  Node* _Myhead;                                       // +0x04
  iterator find(int key);
  iterator end() { return iterator(_Myhead); }
  struct Lookup MakeLookup(int key);
};

struct Lookup {
  Map* m_map;                                          // +0x00
  iterator m_it;                                       // +0x04
  iterator m_end;                                      // +0x08
  Lookup(Map* map, int key) {
    m_map = map;
    m_it = map->find(key);
    m_end = map->end();
  }
};

// FUNCTION: 008b1a00
Lookup Map::MakeLookup(int key) {
  return Lookup(this, key);
}

// STATUS: MATCH
// DOES: [Containers] Constructor of a small object that holds the result of a search by a 16-bit key in a sorted tree and its end.
// NAME: MapLookupShort_ctor_00bd67e0
// Havok::hk_00884090_dup: constructor of a (map, found, end) lookup holder: iterators default to 0, then
// found = map->find(key), end = map->end(); returns this.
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
};

struct Lookup {
  Map* m_map;                                          // +0x00
  iterator m_it;                                       // +0x04
  iterator m_end;                                      // +0x08
  Lookup(Map* map, int key);
};

// FUNCTION: 00bd67e0
Lookup::Lookup(Map* map, int key) {
  m_map = map;
  m_it = map->find(key);
  m_end = map->end();
}

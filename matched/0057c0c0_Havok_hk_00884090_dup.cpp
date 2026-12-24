// STATUS: MATCH
// DOES: [Core] Looks up a text key in a sorted tree and keeps the result together with the end of the tree.
// NAME: TextTreeLookup_Init_0057c0c0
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

// FUNCTION: 0057c0c0
Lookup::Lookup(Map* map, int key) {
  m_map = map;
  m_it = map->find(key);
  m_end = map->end();
}

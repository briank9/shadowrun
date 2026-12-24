// STATUS: MATCH
// DOES: [HUD] Returns the small icon of a magic spell.
// NAME: sr::HUDWindow::GetMagicIconSmall
// Map_FindValueByByte: find the byte key in the map member at +0x3bc (12-byte iterator {cont, node, ...}); 0 when not
// found, else the node's value at +0x10.
struct Node { Node* _Left; Node* _Parent; Node* _Right; int key; int value; };
struct Cont { int comp; Node* _Myhead; };
struct iterator {
  Cont* _Mycont;
  Node* _Ptr;
  int _Extra;
};
inline bool IsEnd(const iterator& it) { return it._Mycont == 0 || it._Ptr == it._Mycont->_Myhead; }
struct Map {
  iterator& find(iterator& out, const unsigned char& key);
};

struct Owner {
  char pad_0[0x3bc];
  Map m_map;                                           // +0x3bc
  int FindValue(unsigned char key);
};

// FUNCTION: 007909c0
int Owner::FindValue(unsigned char key) {
  iterator tmp;
  const iterator& it = m_map.find(tmp, key);
  if (IsEnd(it))
    return 0;
  return it._Ptr->value;
}

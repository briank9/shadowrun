// STATUS: MATCH
// DOES: [HUD] Probably: Finds the picture with a given number in the first of two picture tables of the weapon panel; the buy screen uses it too.
// NAME: sr::HUDWeapon::FindPictureA
// Map_FindValueByByte: find the byte key in the map member at +0x14c (12-byte iterator {cont, node, ...}); 0 when not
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
  char pad_0[0x14c];
  Map m_map;                                           // +0x14c
  int FindValue(unsigned char key);
};

// FUNCTION: 00919b90
int Owner::FindValue(unsigned char key) {
  iterator tmp;
  const iterator& it = m_map.find(tmp, key);
  if (IsEnd(it))
    return 0;
  return it._Ptr->value;
}

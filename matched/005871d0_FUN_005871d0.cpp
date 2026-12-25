// STATUS: MATCH
// DOES: [Text] Finds a text key in a sorted tree and returns the value of the entry, or zero.
struct Node { Node* _Left; Node* _Parent; Node* _Right; int key; int value; };
struct Cont { int comp; Node* _Myhead; };
struct iterator {
  Cont* _Mycont;
  Node* _Ptr;
  int _Extra;
};
inline bool IsEnd(const iterator& it) { return it._Mycont == 0 || it._Ptr == it._Mycont->_Myhead; }
struct Map {
  char pad_0[0];
  iterator& find(iterator& out, unsigned int key);
  int FindValue(unsigned int key);
};
// FUNCTION: 005871d0
int Map::FindValue(unsigned int key) {
  iterator tmp;
  const iterator& it = find(tmp, key);
  if (IsEnd(it))
    return 0;
  return it._Ptr->value;
}

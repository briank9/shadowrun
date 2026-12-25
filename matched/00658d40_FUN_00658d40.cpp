// STATUS: MATCH
// DOES: [Containers] Returns whether a linked list has the given key.
struct Nd { int key; int pad; Nd* next; };
struct Lst {
  char pad_0[8];
  Nd* head;
  bool Has(const int* pk);
};
// FUNCTION: 00658d40
bool Lst::Has(const int* pk) {
  Nd* end = (Nd*)((char*)this + 0x10);
  Nd* n = head;
  while (n != end) {
    if (n->key == *pk) break;
    n = n->next;
  }
  return n != end;
}

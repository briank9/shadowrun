// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Takes an entry out of the search table and the list of last use of the texture cache.
// NAME: XuiTextureCache_Unlink
struct Node_00babc5d {
  char pad_0[0x4];
  unsigned key;
  char pad_8[0x34];
  Node_00babc5d* next;
  Node_00babc5d* prev;
};

struct HashTable_00babc5d {
  char pad_0[0x4];
  Node_00babc5d* buckets[0x11];
  void UnlinkNode(Node_00babc5d* n);
  void ListUnlink(Node_00babc5d* n);
};
// FUNCTION: 00babc5d
void HashTable_00babc5d::UnlinkNode(Node_00babc5d* n) {
  if (n->prev == 0)
    buckets[n->key % 0x11] = n->next;
  else
    n->prev->next = n->next;
  if (n->next != 0)
    n->next->prev = n->prev;
  ListUnlink(n);
}

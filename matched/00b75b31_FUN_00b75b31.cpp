// STATUS: MATCH
// NAME: Handle_FindNodeValue
// DOES: [UI] Resolves a handle in the paged handle table and searches its list for the entry with the given key; returns the value of the entry, or 0 when the handle or key is not found.
// FLAGS: /O1 /Gy
struct Node {
    void* value;
    Node* next;
    char reserved[16];
    unsigned key;
};
struct Entry {
    unsigned short generation; unsigned char b2, b3;
    Node* head;
    unsigned reserved;
};
extern Entry* pages[];
extern unsigned capacity;

static __forceinline Node* Lookup(unsigned k) {
  Node* n = 0;
  if (k != 0) {
    unsigned idx = k & 0xffff;
    if (idx < capacity) {
      if ((pages[idx >> 9][idx & 511].b2 & 1) && pages[idx >> 9][idx & 511].generation == (unsigned short)(k >> 16))
        n = pages[idx >> 9][idx & 511].head;
    }
  }
  return n;
}
// moves the node pointer on to the entry with the key; false at the end of the list
static __forceinline bool FindKey(Node*& node, unsigned key) {
    while (node) {
        if (node->key == key) return true;
        node = node->next;
    }
    return false;
}
// FUNCTION: 00b75b31
void* __stdcall Lookup_FindByValue(unsigned handle, unsigned key) {
    if (!key) return 0;
    Node* p = Lookup(handle);
    if (!p) return 0;
    if (!FindKey(p, key)) return 0;
    return p->value;
}

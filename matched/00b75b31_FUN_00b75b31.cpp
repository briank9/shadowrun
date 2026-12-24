// STATUS: 84.5% loop end differs: the original jumps back to the shared je, ours has an extra jne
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
// FUNCTION: 00b75b31
void* __stdcall Lookup_FindByValue(unsigned handle, unsigned key) {
    if (!key) return 0;
    Node* p = Lookup(handle);
    while (p != 0) { if (p->key == key) break; p = p->next; }
    if (!p) return 0;
    return p->value;
}

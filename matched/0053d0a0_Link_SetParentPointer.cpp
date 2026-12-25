// STATUS: MATCH
// DOES: [Core] Stores the given value at offset 0x160 of the object and stores the address of the object at offset 0xc of the given record; used by Game_Run and Shadow_CreateCanvases.
// Stores the argument at this+0x160 and stores this at arg+0xc (back pointer).
struct LinkParent {
  char pad_0[0xc];
  void* back;
};

struct Link {
  char pad_0[0x160];
  LinkParent* parent;
  void SetParentPointer(LinkParent* p);
};

// FUNCTION: 0053d0a0
void Link::SetParentPointer(LinkParent* p) {
  parent = p;
  p->back = this;
}

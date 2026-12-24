// STATUS: MATCH
// DOES: [Weapons] Notes who the projectile belongs to.
// NAME: sr::Projectile::SetOwner
// Obj_SetField3BCFromNode: thiscall, takes a node pointer; stores node->+4 (or 0 for null) into +0x3bc and sets the dirty byte at +0x384.
struct Obj {
  char pad_0[0x384];
  unsigned char dirty;                                  // +0x384
  char pad_385[0x3bc - 0x385];
  int field_3bc;                                        // +0x3bc
  void SetField3BCFromNode(int* node);
};

struct Node {
  int pad_0;
  int value;                                            // +0x4
};

// FUNCTION: 008cf600
void Obj::SetField3BCFromNode(int* node) {
  if (node != 0) {
    field_3bc = ((Node*)node)->value;
    dirty = 1;
    return;
  }
  field_3bc = 0;
  dirty = 1;
}

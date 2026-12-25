// STATUS: MATCH
// DOES: [Map] Returns the sum of the 32-bit value at offset 0x4c of the object and the 32-bit value at offset 0x44 of the object times 2 times 8; virtual function 14 of Adept::BSPTree.
// Returns (field_4c + 2*field_44) * 8 (three adds in the original).
namespace Adept {
struct BSPTree {
  char pad_0[0x44];
  int field_44;
  int field_48;
  int field_4c;
  int vf0E();
};
}

// FUNCTION: 0050a390
int Adept::BSPTree::vf0E() {
  return (field_4c + 2 * field_44) * 8;
}

// STATUS: MATCH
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

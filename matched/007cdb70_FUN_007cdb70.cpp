// STATUS: MATCH
// DOES: [Core] Sets the 32-bit values at offsets 8 and 0xc of the object to zero, stores the given value at offset 0 of the object, sets the 32-bit value at offset 4 of the object to zero and returns the object.
struct Quad_007cdb70 {
  int a; int b; int c; int d;
  // FUNCTION: 007cdb70
  Quad_007cdb70& Init(int x);
};
Quad_007cdb70& Quad_007cdb70::Init(int x) {
  c = 0; d = 0; a = x; b = 0;
  return *this;
}

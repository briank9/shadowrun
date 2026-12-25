// STATUS: MATCH
// DOES: [Camera] Stores the given values at offsets 4, 8, 0, 0xc and 0x10 of the object, writes the given value to the byte at offset 0x14 of the object and writes the given value to the byte at offset 0x15 of the object.
struct S {
  int a; float b, c, d, e; char f, g;
  void Init(int a_, float b_, float c_, float d_, float e_, char f_, char g_);
};

// FUNCTION: 004b4cc0
void S::Init(int a_, float b_, float c_, float d_, float e_, char f_, char g_) {
  b = b_; c = c_; a = a_; d = d_; e = e_; f = f_; g = g_;
}

// STATUS: MATCH
// DOES: [Core] Stores the given values at offsets 0, 8, 4 and 0xc of the object.
// thiscall Set(a, b, c, d): stores a@0, c@4, b@8 (float c), d@0xc; ret 0x10.
// FUNCTION: 006021a0
struct S006021a0 {
  int a; float c; int b; int d;
  void Set(int a_, int b_, float c_, int d_);
};
void S006021a0::Set(int a_, int b_, float c_, int d_) {
  a = a_; b = b_; c = c_; d = d_;
}

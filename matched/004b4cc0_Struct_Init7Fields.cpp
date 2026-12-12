// STATUS: MATCH
struct S {
  int a; float b, c, d, e; char f, g;
  void Init(int a_, float b_, float c_, float d_, float e_, char f_, char g_);
};

// FUNCTION: 004b4cc0
void S::Init(int a_, float b_, float c_, float d_, float e_, char f_, char g_) {
  b = b_; c = c_; a = a_; d = d_; e = e_; f = f_; g = g_;
}

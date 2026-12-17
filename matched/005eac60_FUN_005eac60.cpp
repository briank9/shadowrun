// STATUS: 71.4% original loads this->b, does the -4 in memory and stores out->b after it; ours stores out->b first
// thiscall (out, unused): out->a = a; out->b = b; b -= 4.
struct Pair_005eac60 {
  int a;
  int b;
  void Pop(Pair_005eac60* out, int unused);
};

// FUNCTION: 005eac60
void Pair_005eac60::Pop(Pair_005eac60* out, int unused) { out->a = a; out->b = b; b -= 4; }

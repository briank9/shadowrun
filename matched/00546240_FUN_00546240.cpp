// STATUS: MATCH
struct Arr546240 {
  int* dst;
  int pad;
  int* cond;
  void Set(int i, int v);
};

// FUNCTION: 00546240
void Arr546240::Set(int i, int v) {
  if (cond[i] <= 0) dst[i] = v;
}

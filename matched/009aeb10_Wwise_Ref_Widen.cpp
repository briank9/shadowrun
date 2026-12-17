// FLAGS: /O1 /Gy
// STATUS: 43.8% partial (see note in log)
// FUNCTION: 009aeb10
struct Ref {
  unsigned v;
  void Widen(unsigned __int64* out);
};

void Ref::Widen(unsigned __int64* out) {
  *out = v;
}

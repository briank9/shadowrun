// STATUS: MATCH
struct Ptr {
  int v;
  int Diff3(const Ptr* o);
};
// FUNCTION: 00505920
int Ptr::Diff3(const Ptr* o) {
  return (v - o->v) / 12;
}

// STATUS: MATCH
struct Ptr {
  int v;
  int Diff3(const Ptr* o);
};
// FUNCTION: 00504ee0
int Ptr::Diff3(const Ptr* o) {
  return (v - o->v) / 12;
}

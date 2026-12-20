// STATUS: 44.8% (from twin 00951a80)
struct C951 {
  bool __thiscall Probe(int a, int b, int* pb);
  void __thiscall Caller951af0(int a, int b, int* c);
};
// FUNCTION: 00951af0
void C951::Caller951af0(int a, int b, int* c) {
    if (Probe(a, b, &b)) *c = b;
}

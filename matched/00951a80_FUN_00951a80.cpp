// STATUS: MATCH (thiscall member forwarding to another member on this (ecx kept))
struct C951 {
  bool __thiscall Probe(int a, int b, int* pb);
  void __thiscall Caller951a80(int a, int b, int* c);
};
// FUNCTION: 00951a80
void C951::Caller951a80(int a, int b, int* c) {
    if (Probe(a, b, &b)) *c = b;
}

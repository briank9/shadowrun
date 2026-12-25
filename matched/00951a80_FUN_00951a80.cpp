// STATUS: MATCH (thiscall member forwarding to another member on this (ecx kept))
// DOES: [Network] Looks up a setting of a match in a LIVE search result and stores it; returns whether it was found.
struct C951 {
  bool __thiscall Probe(int a, int b, int* pb);
  void __thiscall Caller951a80(int a, int b, int* c);
};
// FUNCTION: 00951a80
void C951::Caller951a80(int a, int b, int* c) {
    if (Probe(a, b, &b)) *c = b;
}

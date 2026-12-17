// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// STATUS: MATCH
// thiscall member taking a record pointer: if the dword at +0x44 is still the 0x80000000 sentinel, ask the object
// (out-of-line, bool by pointer) and fix the entry when the answer is false.
struct Rec { char pad[0x44]; unsigned id; };
struct Obj {
  void Probe(bool* out);
  void Fix(unsigned* p);
  void Method(Rec* r);
};
// FUNCTION: 006409b0
void Obj::Method(Rec* r) {
  unsigned* id = &r->id;
  bool done = (*id == 0x80000000u);
  Probe(&done);
  if (!done) Fix(id);
}

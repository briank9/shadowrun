// STATUS: MATCH
// DOES: [Rendering] Reads the text of an annotation of a shader value by name; returns false when there is none or it cannot be read.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS-
struct Obj {
  char pad[0x1c];
  unsigned int count;
};
struct Mgr {
  void* Call1(int p3, int p4);
  bool Call2(void** pp, int p5);
};
// FUNCTION: 0057fdb0
bool __cdecl Lookup_TestIdValid(Mgr* mgr, Obj* obj, int p3, int p4, int p5) {
  if (obj->count > 0) {
    void* p = mgr->Call1(p3, p4);
    return p != 0 && mgr->Call2(&p, p5);
  }
  return false;
}

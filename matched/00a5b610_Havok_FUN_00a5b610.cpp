// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Physics] Reports an array to the memory statistics (address, used and reserved bytes), but only when the array owns its memory.
// NAME: hkStatistics_AddArray_00a5b610
struct Rec { int a; int b; int c; };
struct Mgr {
  void F(int p1, int p2, Rec* r);
};
typedef void (__thiscall *VF5)(void*, int, int, int, int, unsigned);
// FUNCTION: 00a5b610
void Mgr::F(int p1, int p2, Rec* r) {
  if ((unsigned)r->c & 0x80000000u) return;
  VF5 f = (VF5)(*(void***)this)[2];
  f(this, p1, p2, r->a, r->b, r->c & 0x3fffffff);
}

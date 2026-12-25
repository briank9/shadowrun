// STATUS: MATCH
// DOES: [Rendering] Does nothing; an empty function; virtual function 29 of Elemental::EnvMap.
// Elemental::EnvMap::vf1D: __thiscall with three stack arguments (ret 0xc), empty body.
// FLAGS: /O2 /Gy
struct EnvMap {
  void vf1D(int a, int b, int c);
};

// FUNCTION: 00550bf0
void EnvMap::vf1D(int a, int b, int c) {
}

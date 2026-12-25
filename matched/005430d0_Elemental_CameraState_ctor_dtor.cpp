// STATUS: MATCH
// NAME: Elemental::CameraState::Create
// DOES: [Rendering] Creates the drawing states of a camera with the default values in the given memory pool.
inline void* operator new(unsigned, void* p) { return p; }
struct Base {
  int d[0xf];
  Base(int x);
  virtual void v0();
};
struct CameraState : Base {
  int f40, f44;
  char b48;
  CameraState(int x) : Base(x) { f44 = 3; b48 = 0; f40 = 0xf; }
  virtual void v0();
};
extern int g_12799a8;
void* __cdecl Mem_Alloc(unsigned size, int tag);
// FUNCTION: 005430d0
CameraState* CameraState_Create(int tag) {
  void* p = Mem_Alloc(0x50, tag);
  if (p) return new (p) CameraState(g_12799a8);
  return 0;
}



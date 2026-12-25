// STATUS: MATCH
// DOES: [Rendering] Sets the drawing states of a camera (write mask and one more) in the graphics card, if it is not already the present one.
struct Gfx {
  virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35(); virtual void a36(); virtual void a37(); virtual void a38(); virtual void a39(); virtual void a40(); virtual void a41(); virtual void a42(); virtual void a43(); virtual void a44(); virtual void a45();
  virtual void s46(int a, int b);
};
extern Gfx* g_gfx;
struct CameraState;
extern CameraState* g_cur;
struct CameraState {
  char pad_0[0x40];
  int f40, f44;
  void vf0E();
};
// FUNCTION: 00543040
void CameraState::vf0E() {
  if (g_cur != this) {
    g_gfx->s46(0xa8, f40);
    g_gfx->s46(8, f44);
    g_cur = this;
  }
}

// STATUS: MATCH
// DOES: [Rendering] Makes the render target with the given number the present one: sets its surfaces and then the area to draw in.
struct Gfx {
  virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35(); virtual void a36(); virtual void a37(); virtual void a38(); virtual void a39(); virtual void a40(); virtual void a41(); virtual void a42(); virtual void a43(); virtual void a44(); virtual void a45(); virtual void a46(); virtual void a47(); virtual void a48(); virtual void a49(); virtual void a50(); virtual void a51(); virtual void a52(); virtual void a53(); virtual void a54(); virtual void a55(); virtual void a56(); virtual void a57(); virtual void a58(); virtual void a59(); virtual void a60(); virtual void a61(); virtual void a62(); virtual void a63(); virtual void a64(); virtual void a65(); virtual void a66(); virtual void a67(); virtual void a68(); virtual void a69(); virtual void a70(); virtual void a71(); virtual void a72(); virtual void a73(); virtual void a74(); virtual void a75(); virtual void a76(); virtual void a77(); virtual void a78(); virtual void a79(); virtual void a80(); virtual void a81(); virtual void a82(); virtual void a83();
  virtual void s84(void* p);
  virtual void b85(); virtual void b86(); virtual void b87(); virtual void b88();
  virtual void s89(int a, int b, int c, int d);
};
extern Gfx* g_gfx;
struct Entry { char pad_0[4]; int f4; int f8; char pad_c[0x50]; char f5c[0x44]; };
struct Draw {
  char pad_0[8];
  Entry* entries;
  void Submit(int i);
};
// FUNCTION: 0053a8a0
void Draw::Submit(int i) {
  Entry* e = &entries[i];
  g_gfx->s89(e->f4, e->f8, 0, 0);
  g_gfx->s84(e->f5c);
}

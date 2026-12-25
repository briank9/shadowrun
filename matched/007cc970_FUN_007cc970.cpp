// STATUS: MATCH
// DOES: [Rendering] Draws the full-screen effect that blurs with seven samples and, if needed, then switches the render targets.
struct Obj { void Arm(); };
struct Sub { char pad_0[4]; int f4; };
struct Ctx { char pad_0[0xa0]; Sub sub; };
struct Engine {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(Obj* o, int a, int b);
  virtual void v5(); virtual void v6();
  virtual int v7();
  int pad_4;
  Ctx* ctx;                                           // +0x08
};
extern Engine* g_engine;

// FUNCTION: 007cc970
bool Fn(Obj* a) {
  a->Arm();
  Engine* g = g_engine;
  Sub* s = &g->ctx->sub;
  if (g->v7() != 1) {
    if (s->f4 != 0) g_engine->v4(a, 1, 1);
  }
  return false;
}

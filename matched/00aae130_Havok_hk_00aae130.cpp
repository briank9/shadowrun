// STATUS: PARTIAL
// Havok::hk_00aae130 (00aae130)
struct Ctx {
  void* self;
  void* a;
  unsigned char b;
};
struct Item {
  virtual void vf00();
  virtual void vf04(Ctx* ctx);
};
struct Obj {
  char pad[0x58];
  Item** m_58;
  int m_5c;
  void notify(void* a, unsigned char b) {
    Ctx ctx;
    ctx.a = a;
    ctx.self = this;
    ctx.b = b;
    for (int i = m_5c - 1; i >= 0; --i) {
      if (m_58[i])
        m_58[i]->vf04(&ctx);
    }
  }
};
// FUNCTION: 00aae130 ?notify@Obj@@QAEXPAXE@Z
void fn(Obj* o, void* a, unsigned char b) { o->notify(a, b); }

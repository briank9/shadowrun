// STATUS: MATCH
// NAME: PixelStorm::StickMoveTemplate::Create
// DOES: [Effects] Creates the template that moves the view stick (0x50 bytes) in the given memory pool.
inline void* operator new(unsigned, void* p) { return p; }
void* __cdecl Alloc(unsigned sz, int tag);
extern int g_arg;
struct Base {
  Base(int x) throw();
  char pad_4[0x3c];
  virtual void v0();
};
struct D : Base {
  int d40, d44, d48, d4c;
  D() throw() : Base(g_arg), d40(0), d44(0), d48(0), d4c(0) {}
  virtual void v0();
};
// FUNCTION: 006be520
Base* Create(int tag) {
  void* p = Alloc(0x50, tag);
  if (p) return new (p) D();
  return 0;
}

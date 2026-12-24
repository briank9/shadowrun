// STATUS: MATCH
// DOES: [Effects] Sets up the particles of an effect, if needed with a second version for the view of the own player, so that each player sees the right one.
// NAME: sr::srEvent::SetupViewVersions
struct Arg { char p0[0x80]; bool b80; bool b81; };
struct Flags { char p0[0x84]; unsigned flags; void Set(int which, int idx); };
struct M { int v; };
struct Ev {
  char p0[0xfc]; int idx; char p100[0x118-0x100]; M m118; int p11c; M m120;
  void A(M* m); void B(M* m); Flags* GetA(); Flags* GetB();
  void vf53(Arg* a);
};
// FUNCTION: 007fa1c0
void Ev::vf53(Arg* a) {
  A(&m120);
  if (a->b81) B(&m118);
  Flags* f = GetA();
  Flags* g = GetB();
  if (f) {
    if (a->b80) f->Set(1, -1); else f->Set(0, -1);
    if (idx >= 0 && g) {
      f->Set(0, idx);
      g->Set(0, -1);
      g->Set(1, idx);
      g->flags |= 0x400;
    }
  }
}

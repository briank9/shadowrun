// STATUS: MATCH
// DOES: [Player] Returns the object that the reference at offset 0x118 of the player with the given number points to, or null when there is no such player.
// cdecl(p): g->Find(p); if found, return the Fn() of its member at +0x118 (lea + tail jmp), else 0.
// FUNCTION: 005cd6d0
struct Inner005cd6d0 { int x; int Fn(); };
struct Outer005cd6d0 { char pad_0[0x118]; Inner005cd6d0 in; };
struct Mgr005cd6d0 { Outer005cd6d0* Find(void* p); };
extern Mgr005cd6d0* g_005cd6d0;
int F_005cd6d0(void* p) {
  Outer005cd6d0* r = g_005cd6d0->Find(p);
  if (r) return r->in.Fn();
  return 0;
}

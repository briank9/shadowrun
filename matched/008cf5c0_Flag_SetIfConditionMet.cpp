// STATUS: MATCH
// DOES: [Weapons] Starts the delay after which a projectile ends because it touched something; only the server does this for shared ones.
// NAME: sr::Projectile::StartContactDelay
// shr 13 / and eax,3 / cmp eax,1 kept unfolded: the 2-bit state goes through an int LOCAL with two uses inside an
// inline predicate (the second compare folds away after cl decided not to fold the shift into the mask).
struct Gl { char pad_0[0x10d]; char flag_10d; };
extern Gl* g_small3_gl;

struct Obj {
  char pad_0[4];
  unsigned short flags;                                // +0x04  bits 13-14 state, bit 15 flag
  char pad_1[0x3eb - 6];
  char set_3eb;                                        // +0x3eb
  char pad_2[4];
  float val_3f0;                                       // +0x3f0
  void SetIf(float v);
  int State() const { return (flags >> 13) & 3; }
  bool IsState(int x) const { int s = State(); return s == x && s != 0; }
  int Top() const { return flags & 0x8000; }
};

// FUNCTION: 008cf5c0
void Obj::SetIf(float v) {
  if (g_small3_gl->flag_10d != 0 || Top() || !IsState(1)) {
    set_3eb = 1;
    val_3f0 = v;
  }
}

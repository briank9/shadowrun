// STATUS: MATCH
// DOES: [Player] Returns half the product of two values of the first object of the player, or -1 when there is none.
struct Inner { char pad[0x5c]; float f5c; };
struct Obj { char pad[0x164]; Inner* inner; char pad2[0x188 - 0x168]; float f188; };
Obj* __fastcall ResolveHandle(unsigned h);   // 0x4dbae0
struct srPlayer {
  char pad[0x108];
  int count;
  int pad2;
  unsigned hnd;
  float vf45();
};

// FUNCTION: 007822a0
float srPlayer::vf45() {
  if (count > 0) {
    Obj* o = ResolveHandle(hnd);
    if (o != 0) {
      float p = o->inner->f5c * o->f188;
      return p * 0.5;
    }
  }
  return -1.0f;
}

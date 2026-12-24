// STATUS: MATCH
// DOES: [Animation] Sets up an animation state with its start values.
// NAME: Anim::AnimState::AnimState
// Anim::AnimState constructor. EH unwind map (FuncInfo 0x10578a8): state 0 = base dtor 0x4b8530.
struct __declspec(novtable) AnimStateBase {
  virtual ~AnimStateBase();       // 004b8530
  unsigned f4;
  AnimStateBase(unsigned v);      // 004b8520
};
struct AnimSub {
  int d[4];
  AnimSub();                      // 004a6db0
  void Set(int v);                // 004a6dd0
};
namespace Anim {
struct AnimState : AnimStateBase {
  unsigned char b8, b9, ba, bb, bc, bd, be, bf;
  int f10;
  int f14;
  unsigned char b18, b19;
  int f1c;
  AnimSub sub;
  AnimState(unsigned v);
  virtual ~AnimState();
};

// FUNCTION: 004a6f20
AnimState::AnimState(unsigned v) : AnimStateBase(v) {
  bd = 0;
  be = 0;
  b8 = 0;
  b9 = 0;
  ba = 0;
  f14 = 0;
  b18 = 1;
  b19 = 0;
  f1c = 1;
  bb = 1;
  sub.Set(0);
  bc = 0;
}
}

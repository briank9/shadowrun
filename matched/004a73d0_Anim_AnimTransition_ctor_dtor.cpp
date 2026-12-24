// STATUS: MATCH
// FLAGS: /Od /Gy /arch:SSE2
// DOES: [Animation] Sets up a transition between two animation states with its start values.
// NAME: Anim::AnimTransition::AnimTransition
// Anim::AnimTransition constructor (/Od region). Base Anim::AnimState ctor = 004a6f20.
namespace Anim {
struct AnimState {
  unsigned f4;
  unsigned char b8, b9, ba, bb, bc, bd, be, bf;
  int f10;
  int f14;
  unsigned char b18, b19;
  int f1c;
  int sub[4];
  AnimState(unsigned v);          // 004a6f20
  virtual ~AnimState();
};

struct AnimTransition : AnimState {
  int f30;
  int f34;
  void* p38;
  void* p3c;
  void* p40;
  void* p44;
  int f48;
  int f4c;
  int f50;
  int f54;
  int f58;
  int f5c;
  int f60;
  int f64;
  float f68;
  float f6c;
  float f70;
  float f74;
  float f78;
  float f7c;
  float f80;
  float f84;
  float f88;
  int f8c;
  void* p90;
  void* p94;
  int f98;
  int f9c;
  int fa0;
  bool ba4;
  bool ba5;
  bool ba6;
  bool ba7;
  bool ba8;
  bool ba9;
  AnimTransition(unsigned v);
  virtual ~AnimTransition();
};

// FUNCTION: 004a73d0
AnimTransition::AnimTransition(unsigned v) : AnimState(v) {
  p40 = 0;
  p44 = 0;
  ba6 = true;
  f4c = 0;
  f48 = 0;
  f50 = 0;
  f54 = 4;
  f58 = 4;
  f5c = 0;
  f64 = 0;
  f60 = -1;
  f68 = -1.0f;
  f6c = -1.0f;
  f80 = 0.2f;
  f84 = 0.2f;
  f88 = 0.0f;
  f70 = 0.0f;
  f74 = 0.0f;
  f78 = 1.0f;
  f7c = 1.0f;
  ba7 = false;
  ba8 = true;
  f8c = 1;
  ba9 = false;
  sub[1] = 0;
  ba5 = true;
  p94 = 0;
  p90 = 0;
  be = 0;
  ba4 = false;
  p3c = 0;
  fa0 = -1;
  f1c = 0x1a;
  f34 = 0;
  f30 = -2;
  p38 = 0;
  p40 = 0;
  p44 = 0;
}
}

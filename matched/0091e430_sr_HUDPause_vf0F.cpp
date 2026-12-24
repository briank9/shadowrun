// STATUS: MATCH
// DOES: [HUD] Draws the pause panel while it is visible.
// NAME: sr::HUDPause::Draw
union F { int i; float f; };
struct P2 { F x, y; P2() {} P2(const P2& o) { x.f = o.x.f; y.f = o.y.f; } };
struct Base {
  char pad_0[0xc];
  bool flag;
  void vf0F();                                     // 0x79cee0
};

namespace sr {
struct HUDPause : Base {
  char pad_d[0x17];
  int a;                                         // +0x24
  int b;                                         // +0x28
  void Apply(P2 p);                                // 0x91e040
  void vf0F();
};

// FUNCTION: 0091e430
void HUDPause::vf0F()
{
  Base::vf0F();
  if (flag) {
    P2 p;
    p.x.i = a;
    p.y.i = b;
    Apply(p);
  }
}
}
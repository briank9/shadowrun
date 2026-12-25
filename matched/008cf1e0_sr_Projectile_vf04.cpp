// STATUS: MATCH
// NAME: sr::Projectile::Shutdown
// DOES: [Weapons] Shuts the projectile down and stops its effect at offset 0x3c0 at once; virtual function 4 of sr::Projectile.
namespace sr {
struct ProjSub {
  void Attach(int a);
};
struct ProjBase {
  void Reset();
};
struct Projectile {
  char pad_0[0x3c0];
  ProjSub sub;
  void vf04();
};
}

// FUNCTION: 008cf1e0
void sr::Projectile::vf04() {
  ((ProjBase*)this)->Reset();
  sub.Attach(1);
}

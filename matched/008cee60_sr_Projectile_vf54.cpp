// STATUS: MATCH
// NAME: sr::Projectile::ApplyImpulse
// DOES: [Physics] Passes a push on to the body in the physics world; virtual function 84 of sr::Projectile.
namespace Havok {
struct Collidable {
  void vf54(int a, int b, float c);
};
}

namespace sr {
struct Projectile {
  Havok::Collidable base;
  void vf54(int a, int b, float c);
};
}

// FUNCTION: 008cee60
void sr::Projectile::vf54(int a, int b, float c) {
  base.vf54(a, b, c);
}

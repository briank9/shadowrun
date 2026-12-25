// STATUS: MATCH
// NAME: sr::Projectile::SwitchOff
// DOES: [Weapons] Switches the projectile off and sets the collision group of its bodies again; virtual function 27 of sr::Projectile.
namespace sr {
struct Projectile {
  char pad_0[4];
  unsigned short field_4;
  void Init1();
  void Step2(int);
  void vf1B();
};
}

// FUNCTION: 008d5860
void sr::Projectile::vf1B() {
  Init1();
  Step2(field_4);
}

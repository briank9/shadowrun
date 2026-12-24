// STATUS: MATCH
// DOES: [Network] Creates the network update that tells whether a projectile is armed.
// NAME: sr::ProjectileArmedUpdate::ProjectileArmedUpdate
namespace Netlib {
struct DyconetConnectionIdentifier {
  DyconetConnectionIdentifier(int kind, int a, int b, int c, int d);
  virtual ~DyconetConnectionIdentifier();
  char pad_4[0x274];
};
}
namespace sr {
struct ProjectileArmedUpdate : Netlib::DyconetConnectionIdentifier {
  volatile bool f278;
  bool f279;
  bool f27a;
  int f27c;
  ProjectileArmedUpdate(int a, int b, int c);
  virtual ~ProjectileArmedUpdate();
};
// FUNCTION: 0093bad0
ProjectileArmedUpdate::ProjectileArmedUpdate(int a, int b, int c)
    : Netlib::DyconetConnectionIdentifier(8, a, b, c, 0) {
  f278 = false;
  f279 = false;
  f27a = false;
  f27c = 0;
}
}
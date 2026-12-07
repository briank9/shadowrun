// STATUS: 0.0% first draft
namespace sr {
struct WeaponDamageCallback {
  unsigned f4;
  unsigned char f8;
  WeaponDamageCallback(int p2, unsigned char p3);
  virtual ~WeaponDamageCallback() throw() {}
};
}

// FUNCTION: 008898b0
sr::WeaponDamageCallback::WeaponDamageCallback(int p2, unsigned char p3) {
  f4 = 0;
  if (p2 == 0) {
    f4 = 0;
    f8 = p3;
    return;
  }
  f4 = *(unsigned*)(p2 + 4);
  f8 = p3;
}

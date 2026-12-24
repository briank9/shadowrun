// STATUS: MATCH
// DOES: [Weapons] Creates an empty order for a projectile.
// NAME: sr::OrderFormProjectile::OrderFormProjectile
struct OrderFormBase {
  virtual void vf00();
  char pad_4[0x5c];
  OrderFormBase();
};
struct Z { int v; Z() : v(0) {} };
struct Z3 { int a, b, c; Z3() : a(0), b(0), c(0) {} };
struct Hd { unsigned v; Hd() : v(0x80000000) {} };
struct OFP : OrderFormBase {
  Z f60;
  Hd h64;
  Z3 f68;
  char pad74[0x84 - 0x74];
  Z3 f84;
  char pad90[0xb0 - 0x90];
  int fb0;
  OFP();
  virtual void vf00();
};

// FUNCTION: 008d11b0
OFP::OFP() {
  fb0 = 3;
}


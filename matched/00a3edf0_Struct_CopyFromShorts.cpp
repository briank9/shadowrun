// STATUS: MATCH
// DOES: [Animation] Copies an entry of the bone chain list of a skeleton mapper: four bone numbers and two transforms.
// NAME: hkChainMapping_Assign_00a3edf0
struct S {
  short s0, s2, s4, s6;
  int pad8[2];
  float f10;
  float f14;
  float f18;
  float f1c;
  float f20;
  float f24;
  float f28;
  float f2c;
  float f30;
  float f34;
  float f38;
  float f3c;
  float f40;
  float f44;
  float f48;
  float f4c;
  float f50;
  float f54;
  float f58;
  float f5c;
  float f60;
  float f64;
  float f68;
  float f6c;
  S& operator=(const S& o);
};

// FUNCTION: 00a3edf0
S& S::operator=(const S& o)
{
  s0 = o.s0; s2 = o.s2; s4 = o.s4; s6 = o.s6;
  f10 = o.f10;
  f14 = o.f14;
  f18 = o.f18;
  f1c = o.f1c;
  f20 = o.f20;
  f24 = o.f24;
  f28 = o.f28;
  f2c = o.f2c;
  f30 = o.f30;
  f34 = o.f34;
  f38 = o.f38;
  f3c = o.f3c;
  f40 = o.f40;
  f44 = o.f44;
  f48 = o.f48;
  f4c = o.f4c;
  f50 = o.f50;
  f54 = o.f54;
  f58 = o.f58;
  f5c = o.f5c;
  f60 = o.f60;
  f64 = o.f64;
  f68 = o.f68;
  f6c = o.f6c;
  return *this;
}

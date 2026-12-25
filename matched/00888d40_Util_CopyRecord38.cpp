// STATUS: MATCH
// DOES: [Network] Copies 19 values of a 56-byte record from the given record to the object and returns the object; used by sr::Weapon::SendShotRecord and NetWeaponCommand_CopyConstruct.
struct Record38 {
  char c[8];
  int i8, ic, i10;
  float f14, f18, f1c, f20, f24, f28;
  int i2c;
  int i30, i34;
  Record38& operator=(const Record38& o);
};

// FUNCTION: 00888d40
Record38& Record38::operator=(const Record38& o) {
  c[0] = o.c[0]; c[1] = o.c[1]; c[2] = o.c[2]; c[3] = o.c[3];
  c[4] = o.c[4]; c[5] = o.c[5]; c[6] = o.c[6]; c[7] = o.c[7];
  i8 = o.i8; ic = o.ic; i10 = o.i10;
  f14 = o.f14; f18 = o.f18; f1c = o.f1c; f20 = o.f20; f24 = o.f24; f28 = o.f28;
  i30 = o.i30; i34 = o.i34;
  return *this;
}

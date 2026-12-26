// STATUS: MATCH (unlisted_4671)
// DOES: [Physics] Returns a point of the tyre mark of a wheel, counted from the oldest.
// NAME: hkTyremarksWheel_getTyremarkPoint
// thiscall(x): ring slot: (f8 + x) % fc, scaled by 32 and offset by f10.
struct Ring {
  char pad_0[8];
  int f8;
  int fc;
  int f10;
  int Slot(int x);
};

// FUNCTION: 00b6fbb0
int Ring::Slot(int x) {
  int r = (f8 + x) % fc;
  return f10 + (r << 5);
}

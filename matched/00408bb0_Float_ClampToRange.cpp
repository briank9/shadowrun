// STATUS: 82.8% branch layout matches; the result is kept in a register/slot that differs (original stores to the p1 arg slot, compares p1 first)
// FUNCTION: 00408bb0
float Float_ClampToRange(float p1, float p2, float p3) {
  float r;
  if (p2 > p1) {
    r = p2;
  } else {
    if (p1 > p3) {
      r = p3;
    } else {
      r = p1;
    }
  }
  return r;
}

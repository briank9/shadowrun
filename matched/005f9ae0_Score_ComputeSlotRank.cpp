// STATUS: MATCH twin of 005f99e0
// DOES: [AI] Rates a cell for shooting: 1000 in mode 1, else 500 with extra points for low cover values, minus a penalty and half the distance.
// Score_ComputeSlotRank: 1000 for mode 1, otherwise a linear cost in double precision, returned as float.

// FUNCTION: 005f9ae0
float Score_ComputeSlotRank(int a, int b, float dist, float pen, int mode)
{
  double r;
  if (mode == 1) {
    r = 1000.0;
  } else {
    r = (float)(3 - a) * 50.0 + 500.0 + (float)(3 - b) * 20.0 - pen - dist * 0.5;
  }
  return (float)r;
}

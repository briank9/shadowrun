// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out the main gear ratio from top speed, wheel size and engine speed.
// NAME: hkVehicleDefaultTransmission_calculatePrimaryTransmissionRatio
// Havok x87 chain: t1 = a1*C1/C2 (stored float), t2 = t1/a2, t3 = t2*60/(2pi) (stored float), return (a3/t3)/a4.
// FUNCTION: 00b6d8e0
float HkChain(float a1, float a2, float a3, float a4) {
  float t1 = (float)((double)a1 * 1.6050000190734863 / 3.5999999046325684);
  float t2 = t1 / a2;
  float t3 = (float)((double)t2 * 60.0 / 6.2831854820251465);
  return (a3 / t3) / a4;
}

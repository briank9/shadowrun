// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Works out the steering angle and gives it to the wheels that can steer.
// NAME: hkVehicleDefaultSteering_calcSteering
struct Out {
  float mainAngle;
  float* wheelAngles;
};
struct hkVehicleDefaultSteering {
  virtual void v0(); virtual void v1(); virtual void v2();
  virtual void v3(float a, int b, int c, Out* out);
  char pad04[0xc];
  unsigned char* m_doesWheelSteer;
  int m_numWheels;
  void vf02(float a, int b, int c, Out* out);
};
// FUNCTION: 00b6e2d0
void hkVehicleDefaultSteering::vf02(float a, int b, int c, Out* out) {
  v3(a, b, c, out);
  for (int i = 0; i < m_numWheels; ++i) {
    if (m_doesWheelSteer[i]) {
      out->wheelAngles[i] = out->mainAngle;
    } else {
      out->wheelAngles[i] = 0.0f;
    }
  }
}

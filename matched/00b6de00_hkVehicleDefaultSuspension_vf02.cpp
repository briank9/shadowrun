// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Works out the push of the springs for every wheel on the ground.
// NAME: hkVehicleDefaultSuspension_calcSuspension
// FUNCTION: 00b6de00
// hkVehicleDefaultSuspension::vf02 (00b6de00)
struct Motion {
  float getInvMass();
};
struct Body {
  char pad[0xa0];
  Motion m_motion;
  Motion* getMotion() { return &m_motion; }
};
struct Data {
  char pad[0x20];
  signed char m_numWheels;
};
struct VehicleInstance {
  char pad[0x18];
  Body* m_entity;
  Data* m_data;
};
struct WheelInfo {
  char pad[0x24];
  int m_contact;
  float m_28;
  float m_clippedInvContactDot;
  float m_suspensionRelativeVelocity;
  float m_suspensionForce;
  char pad2[0x8];
};
struct WheelParams {
  float m_strength;
  float m_dampingCompression;
  float m_dampingRelaxation;
};
struct HardPoint {
  char pad[0x20];
  float m_restLength;
  char pad2[0xc];
};
struct hkVehicleDefaultSuspension {
  char pad[0x8];
  HardPoint* m_hardPoints;
  int pad2[2];
  WheelParams* m_wheelParams;
  void vf02(void*, VehicleInstance* inst, WheelInfo* wheels, float* out);
};
void hkVehicleDefaultSuspension::vf02(void*, VehicleInstance* inst, WheelInfo* wheels, float* out) {
    Body* c = inst->m_entity; float invMass = c->getMotion()->getInvMass();
    Data* data = inst->m_data;
    for (int i = 0; i < data->m_numWheels; ++i) {
      
      if (wheels[i].m_contact != 0) {
        const HardPoint& hp = m_hardPoints[i];  float lenDiff = hp.m_restLength - wheels[i].m_clippedInvContactDot;
        float kTerm = lenDiff * m_wheelParams[i].m_strength * wheels[i].m_suspensionForce;
        float v = wheels[i].m_suspensionRelativeVelocity;
        float damp = (v < 0.0f) ? m_wheelParams[i].m_dampingCompression : m_wheelParams[i].m_dampingRelaxation;
        float total = kTerm - damp * v;
        out[i] = total * invMass;
      } else {
        out[i] = 0.0f;
      }
    }
}

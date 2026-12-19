// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHsc
// hkVehicleDefaultSuspension::vf02 (00b6de00)
struct Motion {
  float getInvMass();
};
struct Body {
  char pad[0xa0];
  Motion m_motion;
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
  void vf02(void*, VehicleInstance* inst, WheelInfo* wheels, float* out) {
    float invMass = inst->m_entity->m_motion.getInvMass();
    Data* data = inst->m_data;
    for (int i = 0; i < data->m_numWheels; ++i) {
      WheelInfo& w = wheels[i];
      if (w.m_contact != 0) {
        WheelParams& p = m_wheelParams[i];
        float lenDiff = m_hardPoints[i].m_restLength - w.m_clippedInvContactDot;
        float kTerm = lenDiff * p.m_strength * w.m_suspensionForce;
        float v = w.m_suspensionRelativeVelocity;
        float damp = (v < 0.0f) ? p.m_dampingCompression : p.m_dampingRelaxation;
        float total = kTerm - damp * v;
        out[i] = total * invMass;
      } else {
        out[i] = 0.0f;
      }
    }
  }
};
// FUNCTION: 00b6de00 ?vf02@hkVehicleDefaultSuspension@@QAEXPAXPAUVehicleInstance@@PAUWheelInfo@@PAM@Z
void fn(hkVehicleDefaultSuspension* s, void* a, VehicleInstance* i, WheelInfo* w, float* o) {
  s->vf02(a, i, w, o);
}

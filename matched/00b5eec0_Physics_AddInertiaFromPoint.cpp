// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Adds the inertia of a mass that lies away from the middle.
// NAME: hkInertiaTensorComputer_ShiftInertiaFromCenter_00b5eec0
struct hkVector4 { float x, y, z, w; };
struct hkMatrix3 { float m[12]; };

// FUNCTION: 00b5eec0
void Physics_AddInertiaFromPoint(const hkVector4& p, float mass, hkMatrix3& I) {
  I.m[0] += (p.y * p.y + p.z * p.z) * mass;
  I.m[5] += (p.x * p.x + p.z * p.z) * mass;
  I.m[10] += (p.x * p.x + p.y * p.y) * mass;
  float t;
  t = I.m[1] - p.x * mass * p.y;
  I.m[1] = t; I.m[4] = t;
  t = I.m[6] - p.y * mass * p.z;
  I.m[6] = t; I.m[9] = t;
  t = I.m[8] - p.z * mass * p.x;
  I.m[8] = t; I.m[2] = t;
}

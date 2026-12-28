// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Clears a working block: marks, four vectors and 12 numbers (use not known).
// NAME: hkConstraintConstructionState_Clear_00ad4c60
struct V4 { float x, y, z, w; V4() {} void Z() { w = 0; z = 0; y = 0; x = 0; } void Z2() { x = y = z = w = 0.0f; } };
struct O { bool a, b; char p[14]; V4 m, n, o, q; float f[12]; void F(); };
// FUNCTION: 00ad4c60
void O::F() { b = a = true; o.Z(); m.Z(); n.Z(); q.Z(); f[0] = 0.0f; f[1] = 0.0f; f[2] = 0.0f; f[3] = 0.0f; f[4] = 0.0f; f[5] = 0.0f; f[6] = 0.0f; f[7] = 0.0f; f[8] = 0.0f; f[9] = 0.0f; f[10] = 0.0f; f[11] = 0.0f; }

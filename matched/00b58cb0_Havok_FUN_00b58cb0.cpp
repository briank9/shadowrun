// STATUS: MATCH (cache extern eps in local float with /O2 /Gy /fp:fast)
// FLAGS: /O2 /Gy /fp:fast
// DOES: [Physics] Sets a record to its start values: four zeros, four copies of a fixed number and a rotation without turning (class not known).
// NAME: hkAngularDashpotAction_InitFields_00b58cb0
extern const float g_eps_00f30dc4;
struct Hv { float f[16]; Hv& Init(); };

// FUNCTION: 00b58cb0
Hv& Hv::Init() {
    f[12] = 0.0f; f[13] = 1.0f; f[14] = 0.0f; f[15] = 0.0f;
    float e = g_eps_00f30dc4;
    f[8] = e; f[9] = e; f[10] = e; f[11] = e;
    f[3] = 0.0f; f[2] = 0.0f; f[1] = 0.0f; f[0] = 0.0f;
    return *this;
}

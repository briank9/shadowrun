// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Returns the LFE volume of the attached bus, or a fixed value without one.
// NAME: Wwise::NodePtr_GetLFEVolume
struct Sub { float GetTotalDelay(); };
struct S {
    Sub* sub;
    float Getter_TotalDelayOrZero();
};
extern float g_flt_00f0b114;
// FUNCTION: 009c15a0
float S::Getter_TotalDelayOrZero() { if (sub) return sub->GetTotalDelay(); return g_flt_00f0b114; }

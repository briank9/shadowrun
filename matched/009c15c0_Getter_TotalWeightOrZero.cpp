// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
struct Sub { float GetTotalWeight(); };
struct S {
    Sub* sub;
    float Getter_TotalWeightOrZero();
};
extern float g_flt_00f0b114;
// FUNCTION: 009c15c0
float S::Getter_TotalWeightOrZero() { if (sub) return sub->GetTotalWeight(); return g_flt_00f0b114; }

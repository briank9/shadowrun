// STATUS: 63.6% constant load is hoisted above the vptr store in the original; ours loads it after (same as 00594170)
extern const float g_f0b038;
struct Pc_60b6a0 {
    virtual void Dummy();
    float f4;
    Pc_60b6a0();
};

// FUNCTION: 0060b6a0
Pc_60b6a0::Pc_60b6a0() : f4(g_f0b038) {}

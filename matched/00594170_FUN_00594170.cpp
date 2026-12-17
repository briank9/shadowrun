// STATUS: 63.6% vptr is stored before the float constant load; original hoists the load above the vptr store
extern const float g_f2a7a4;
struct Pc_594170 {
    virtual void Dummy();
    float f4;
    Pc_594170();
};

// FUNCTION: 00594170
Pc_594170::Pc_594170() : f4(g_f2a7a4) {}

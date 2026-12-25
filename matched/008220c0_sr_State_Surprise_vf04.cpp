// STATUS: MATCH
// NAME: sr::State_Surprise::Reset
// DOES: [AI] Sets the state back: the time at offset 0x50 to a constant and the float at offset 0x4c to -100; virtual function 4 of sr::State_Surprise.
namespace gaia {
struct State_Migrate {
    char pad_0[0x4c];
    void vf04();
};
}
namespace sr {
struct State_Surprise : gaia::State_Migrate {
    float field_4c;
    double field_50;
    void vf04();
};
}
// FUNCTION: 008220c0
void sr::State_Surprise::vf04() {
    gaia::State_Migrate::vf04();
    field_50 = -100.0;
    field_4c = -100.0f;
}

// STATUS: MATCH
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

// STATUS: MATCH
// NAME: sr::Bot_Purchase::Reset
// DOES: [AI] Sets the state back and clears the flags at offsets 0x49 and 0x50; virtual function 4 of sr::Bot_Purchase.
namespace gaia { struct State_Migrate { void vf04(); }; }
namespace sr {
struct Bot_Purchase : public gaia::State_Migrate {
    char pad_0[0x49];
    char field_49;
    char pad_4a[0x50 - 0x4a];
    char field_50;
    void vf04();
};
}
// FUNCTION: 00811a80
void sr::Bot_Purchase::vf04()
{
    gaia::State_Migrate::vf04();
    this->field_50 = 0;
    this->field_49 = 0;
}

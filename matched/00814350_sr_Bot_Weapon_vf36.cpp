// STATUS: MATCH
// DOES: [AI] Runs the start or stop function of the base class and clears the two bytes at offsets 0x44 and 0x45.
namespace gaia { struct State_nullLower { void vf36(); }; }
namespace sr {
struct Bot_Weapon : public gaia::State_nullLower {
    char pad_0[0x44];
    bool field_44;
    bool field_45;
    void vf36();
};
}
// FUNCTION: 00814350
void sr::Bot_Weapon::vf36()
{
    gaia::State_nullLower::vf36();
    this->field_44 = false;
    this->field_45 = false;
}

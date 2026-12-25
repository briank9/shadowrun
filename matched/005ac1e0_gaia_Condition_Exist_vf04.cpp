// STATUS: MATCH
// NAME: gaia::Condition::Reset
// DOES: [Game logic] Copies the byte at offset 0x20 of the object to offset 0x21 of the object; virtual function 4 (Reset) of gaia::Condition and 11 more classes.
namespace gaia {
struct Condition_Exist {
    char pad_0[0x20];
    unsigned char field_20;
    unsigned char field_21;
    void vf04();
};
}

// FUNCTION: 005ac1e0
void gaia::Condition_Exist::vf04()
{
    field_21 = field_20;
}

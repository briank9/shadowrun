// STATUS: MATCH
// NAME: gaia::Action::Update
// DOES: [Scripts] Runs the function of the base class and returns the flag at offset 0x50, which says whether the action is active; virtual function 50 of gaia::Action and 23 more classes.
namespace Adept {
struct AIInterface {
    void vf32();
};
}

namespace gaia {
struct Action_Migrate {
    char pad_0[0x50];
    unsigned char field_50;
    unsigned char vf32();
};
}

// FUNCTION: 005b22c0
unsigned char gaia::Action_Migrate::vf32() {
    ((Adept::AIInterface*)this)->vf32();
    return this->field_50;
}

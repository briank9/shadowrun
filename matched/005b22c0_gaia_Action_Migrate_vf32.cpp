// STATUS: MATCH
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

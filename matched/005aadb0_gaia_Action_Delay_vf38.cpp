// STATUS: MATCH
namespace gaia {
struct Action_Delay {
    char pad_0[0x58];
    int field_58;
    float field_5c;
    float vf38();
};
}

// FUNCTION: 005aadb0
float gaia::Action_Delay::vf38() {
    if (this->field_58 != 1) {
        return 0.0f;
    }
    return this->field_5c;
}

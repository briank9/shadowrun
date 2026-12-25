// STATUS: MATCH
// NAME: gaia::MoverAI::IsAnyoneAlive
// DOES: [AI] Returns the byte at offset 0x16d of the object behind the pointer at offset 0x1d8; virtual function 99 (IsAnyoneAlive) of gaia::MoverAI and 2 more classes.
namespace gaia {
struct MoverSub {
    char pad_0[0x16d];
    unsigned char field_16d;
};

struct MoverAI {
    char pad_0[0x1d8];
    MoverSub* field_1d8;
    unsigned char vf63();
};
}

// FUNCTION: 005bddd0
unsigned char gaia::MoverAI::vf63() {
    return this->field_1d8->field_16d;
}

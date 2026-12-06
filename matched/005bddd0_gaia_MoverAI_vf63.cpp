// STATUS: MATCH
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

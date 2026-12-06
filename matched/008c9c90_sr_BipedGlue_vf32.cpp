// STATUS: MATCH
namespace sr {
struct BipedGlue {
    bool vf32(unsigned int* p);
};
// FUNCTION: 008c9c90
bool BipedGlue::vf32(unsigned int* p) {
    unsigned int v = *p & 0x7ffc0000;
    if (v == 0x240000) return true;
    return false;
}
}

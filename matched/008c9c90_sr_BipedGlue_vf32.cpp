// STATUS: MATCH
// DOES: [Physics] Returns whether the bits 0x7ffc0000 of the first 32-bit value of the given record equals 0x240000; virtual function 50 of sr::BipedGlue.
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

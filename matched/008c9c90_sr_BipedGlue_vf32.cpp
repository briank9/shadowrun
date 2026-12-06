// STATUS: MATCH
namespace sr {
struct BipedGlue {
    bool vf32(unsigned int* p);
};
// FUNCTION: 008c9c90
bool BipedGlue::vf32(unsigned int* p) {
    return (*p & 0x7ffc0000) == 0x240000;
}
}

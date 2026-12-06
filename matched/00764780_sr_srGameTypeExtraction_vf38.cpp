// STATUS: MATCH
namespace sr {
struct srGameTypeExtraction {
    char pad_0[0x418];
    unsigned f418;
    unsigned f41c;
    bool vf38(unsigned* p);
};
}

// FUNCTION: 00764780
bool sr::srGameTypeExtraction::vf38(unsigned* p) {
    if (f418 == p[0] && f41c == p[1]) {
        return false;
    }
    return true;
}

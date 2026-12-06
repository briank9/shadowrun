// STATUS: MATCH
namespace sr {
struct srGameTypeCTF {
    char pad_0[0x410];
    unsigned f410;
    unsigned f414;
    bool vf38(unsigned* p);
};
}

// FUNCTION: 007677c0
bool sr::srGameTypeCTF::vf38(unsigned* p) {
    if (f410 == p[0] && f414 == p[1]) {
        return false;
    }
    return true;
}

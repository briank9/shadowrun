// STATUS: MATCH
// DOES: [Map] Loads the three collision files of a map sector, one after the other.
// NAME: sr::srSector::LoadCollision
namespace Connect {
struct ParamErrorBase7a1040 {
    bool ctor_dtor();
};
}

struct ConnectObj {
    char pad_0[0x180];
    Connect::ParamErrorBase7a1040* at180() { return (Connect::ParamErrorBase7a1040*)((char*)this + 0x180); }
    Connect::ParamErrorBase7a1040* at198() { return (Connect::ParamErrorBase7a1040*)((char*)this + 0x198); }
    Connect::ParamErrorBase7a1040* at1b0() { return (Connect::ParamErrorBase7a1040*)((char*)this + 0x1b0); }
    int CheckThreeParams();
};

// FUNCTION: 007a11a0
int ConnectObj::CheckThreeParams() {
    if (at180()->ctor_dtor()) {
        if (at198()->ctor_dtor()) {
            if (at1b0()->ctor_dtor()) {
                return 1;
            }
        }
    }
    return 0;
}

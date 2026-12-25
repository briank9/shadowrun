// STATUS: MATCH
// DOES: [AI] Sets the values at 7 places from offset 0 to 0x20 of the object to zero and returns the object; used by gaia::MissCineCoreAI::MissCineCoreAI and gaia::WorldAI::WorldAI.
struct ZeroObj {
    double d_00;
    double d_08;
    double d_10;
    double d_18;
    double d_20;
    int i_28;
    unsigned char b_2c;
    ZeroObj* Init();
};

// FUNCTION: 005cd2e0
ZeroObj* ZeroObj::Init() {
    d_00 = 0;
    d_08 = 0;
    i_28 = 0;
    b_2c = 0;
    d_10 = 0;
    d_18 = 0;
    d_20 = 0;
    return this;
}

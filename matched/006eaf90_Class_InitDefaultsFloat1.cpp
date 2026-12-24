// STATUS: MATCH
// DOES: [Particles] Creates the settings of the way particles move.
// NAME: PixelStorm::Physics::Physics
struct Obj {
    char pad_0[0x40];
    int f40;
    int f44;
    int f48;
    float f4c;
    float f50;
    int f54;
    unsigned char f58;
    unsigned char f59;

    void Forward(void* p);
    Obj* InitDefaultsFloat1(void* p);
};

// FUNCTION: 006eaf90
Obj* Obj::InitDefaultsFloat1(void* p) {
    Forward(p);
    f40 = 0;
    f44 = 0;
    f48 = 0;
    f58 = 0;
    f59 = 0x14;
    f4c = 1.0f;
    f50 = 1.0f;
    f54 = 1;
    return this;
}

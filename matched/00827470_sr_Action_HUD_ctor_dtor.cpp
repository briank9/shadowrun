// STATUS: MATCH
// DOES: [HUD] Destroys the mission script action for the HUD.
// NAME: sr::Action_HUD::~Action_HUD
struct Field2C {
    int d[11];
    ~Field2C();          // 0x5865e0
};
struct Vec2C {
    int d[4];
    ~Vec2C();            // 0x446970
};

namespace gaia {
struct Action {
    virtual ~Action();   // 0x5b2260
    char pad_4[0x80];
};
}

namespace sr {
struct Action_HUD : gaia::Action {
    Field2C f84;         // +0x84
    Field2C fb0;         // +0xb0
    Field2C fdc;         // +0xdc
    Field2C f108;        // +0x108
    Field2C f134;        // +0x134
    Vec2C v160;          // +0x160
    virtual ~Action_HUD();
};

// FUNCTION: 00827470
Action_HUD::~Action_HUD() {
}
}

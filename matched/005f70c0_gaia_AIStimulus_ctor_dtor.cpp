// STATUS: MATCH
// DOES: [AI] Creates the record of what an AI has felt: damage, attackers and danger zones.
// NAME: gaia::AIStimulus::AIStimulus
extern char g_vftable_AIStimulus[];

namespace gaia {
struct AIStimulus {
    void* volatile vftable;
    int pad_4;
    void* owner;
    char pad_c[0x2c];
    double d38;
    char pad_40[0x10];
    volatile int a50;
    volatile int a54;
    volatile int a58;
    int pad_5c;
    double d60;
    void vf01();
    AIStimulus* ctor_dtor(void* o);
};
}

// FUNCTION: 005f70c0
gaia::AIStimulus* gaia::AIStimulus::ctor_dtor(void* o) {
    vftable = (void*)g_vftable_AIStimulus;
    a50 = 0;
    a54 = 0;
    a58 = 0;
    d38 = 0.0;
    owner = o;
    d60 = -10.0;
    vf01();
    return this;
}

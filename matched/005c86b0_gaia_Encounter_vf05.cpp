// STATUS: MATCH
// DOES: [AI] Tells all behaviours of an AI whom they belong to and starts its clock.
// NAME: gaia::AI::AttachStates
struct Clock { char pad[0x30]; double time; };
extern Clock* g_clock;

namespace gaia {
struct Encounter;
struct Listener {
#define SLOT4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define SLOT16(n) SLOT4(n##A) SLOT4(n##B) SLOT4(n##C) SLOT4(n##D)
    SLOT16(v0) SLOT16(v1) SLOT16(v2) SLOT4(v3)
#undef SLOT16
#undef SLOT4
    virtual void vf34();
    virtual void vf35(Encounter*);
};
struct Encounter {
    char pad[0x28];
    double lastTime;
    char pad_30[0x100 - 0x30];
    Listener** begin;
    Listener** end;
    void vf05();
};

// FUNCTION: 005c86b0
void Encounter::vf05()
{
    for (Listener** p = begin; p != end; ++p)
        (*p)->vf35(this);
    lastTime = g_clock->time;
}
}

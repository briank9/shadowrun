// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Per-frame update of what an AI feels: warns its mood at low health, lets old damage fade and drops danger zones that are over.
// NAME: gaia::AIStimulus::Update
#define _SECURE_SCL 0
#include <vector>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
struct Stim { float t; };
template<> inline void std::allocator<Stim*>::deallocate(Stim** p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }

#define V1(n) virtual void v##n();
#define V10(n) V1(n##0) V1(n##1) V1(n##2) V1(n##3) V1(n##4) V1(n##5) V1(n##6) V1(n##7) V1(n##8) V1(n##9)

struct Target { char pad[0x468]; int level; };
struct Brain {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void Signal(int id, int arg);
};
struct Stats { char pad[0x138]; float cur; float max; float min; };
struct Actor {
    V10(0) V10(1) V10(2) V10(3) V10(4) V10(5) V10(6) V10(7) V10(8) V10(9)
    V10(10) V10(11) V10(12) V10(13)
    V1(140) V1(141) V1(142) V1(143) V1(144) V1(145) V1(146)
    virtual Target* GetTarget(int k);
    char pad_8[0x28];
    double time;
    char pad_38[0x184 - 0x38];
    Brain* brain;
    char pad_188[0x1bc - 0x188];
    float threshold;
    char pad_1c0[0x1d8 - 0x1c0];
    Stats* stats;
};

namespace gaia {
struct AIStimulus {
    virtual void vf0();
    Actor* owner;
    int fc;
    float level;
    int f14, f18, f1c;
    double seen;
    int f28, f2c, f30, f34;
    double last;
    int f40, f44, f48;
    std::vector<Stim*> stims;
    void vf1B();
};

// FUNCTION: 005f6ef0
void AIStimulus::vf1B()
{
    Actor* o = owner;
    Stats* s = o->stats;
    float r = (s->cur - s->min) / (s->max - s->min);
    if (r <= o->threshold)
        o->brain->Signal(0xd, 0);
    Target* t = owner->GetTarget(1);
    if (t && t->level < 9)
        seen = owner->time;
    float v = (1.0 - (float)(owner->time - last)) * level;
    level = v;
    if (v < 0.0f)
        level = 0.0f;
    last = owner->time;
    for (std::vector<Stim*>::iterator it = stims.begin(); it != stims.end(); ) {
        if ((*it)->t < owner->time) {
            Mem_FreeOrRelease(*it, DAT_011e86d8);
            it = stims.erase(it);
        } else
            ++it;
    }
}
}
